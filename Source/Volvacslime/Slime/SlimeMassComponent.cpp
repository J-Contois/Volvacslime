// Copyright Epic Games, Inc. All Rights Reserved.

#include "Slime/SlimeMassComponent.h"

#include "Components/CapsuleComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/World.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Slime/SlimeMassData.h"

USlimeMassComponent::USlimeMassComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	PrimaryComponentTick.bStartWithTickEnabled = false;
}

void USlimeMassComponent::BeginPlay()
{
	Super::BeginPlay();

	BaseActorScale = GetOwner()->GetActorScale3D().Z;
	if (const ACharacter* Character = Cast<ACharacter>(GetOwner()))
	{
		BaseWalkSpeed = Character->GetCharacterMovement()->MaxWalkSpeed;
		BaseJumpVelocity = Character->GetCharacterMovement()->JumpZVelocity;
	}

	// The starting state is applied at once, without a transition.
	Mass = GetData().StartMass;
	Step = ComputeStep(GetData(), Mass, 1);
	UpdateTargets();
	ApplyScale(TargetScale);
	Load = TargetLoad;
	ApplyWeightRatios();
	SetComponentTickEnabled(false);
}

void USlimeMassComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// A critically damped spring eases in and out without overshooting.
	// It covers almost all of the distance in about three times its smoothing time.
	const float SmoothingTime = GetData().TransitionTime / 3.f;

	float NewScale = Scale;
	FMath::CriticallyDampedSmoothing(NewScale, ScaleRate, TargetScale, 0.f, DeltaTime, SmoothingTime);
	FMath::CriticallyDampedSmoothing(Load, LoadRate, TargetLoad, 0.f, DeltaTime, SmoothingTime);

	const bool bScaleDone = FMath::IsNearlyEqual(NewScale, TargetScale, 0.001f) && FMath::Abs(ScaleRate) < 0.01f;
	const bool bLoadDone = FMath::IsNearlyEqual(Load, TargetLoad, 0.001f) && FMath::Abs(LoadRate) < 0.01f;
	if (bScaleDone && bLoadDone)
	{
		NewScale = TargetScale;
		Load = TargetLoad;
		ScaleRate = LoadRate = 0.f;
		SetComponentTickEnabled(false);
	}

	ApplyScale(NewScale);
	ApplyWeightRatios();
}

void USlimeMassComponent::AddMass(float Delta)
{
	SetMass(Mass + Delta);
}

void USlimeMassComponent::SetMass(float NewMass)
{
	const float Clamped = FMath::Clamp(NewMass, GetData().MinMass, GetData().MaxMass);
	if (FMath::IsNearlyEqual(Clamped, Mass))
	{
		return;
	}

	Mass = Clamped;
	const int32 PreviousStep = Step;
	Step = ComputeStep(GetData(), Mass, Step);
	UpdateTargets();

	OnMassChanged.Broadcast(Mass);
	if (Step != PreviousStep)
	{
		OnSizeChanged.Broadcast(GetSize());
	}
}

void USlimeMassComponent::AddCarriedActor(AActor* Actor)
{
	if (!Actor)
	{
		return;
	}

	if (UStaticMeshComponent* Mesh = Actor->FindComponentByClass<UStaticMeshComponent>())
	{
		CarriedWeights.Add(Actor, Mesh->CalculateMass());
		UpdateTargets();
	}
}

void USlimeMassComponent::RemoveCarriedActor(AActor* Actor)
{
	if (CarriedWeights.Remove(Actor) > 0)
	{
		UpdateTargets();
	}
}

float USlimeMassComponent::GetTotalWeight() const
{
	float Total = Mass;
	for (const TPair<TObjectPtr<AActor>, float>& Carried : CarriedWeights)
	{
		Total += Carried.Value;
	}
	return Total;
}

int32 USlimeMassComponent::ComputeStep(const USlimeMassData& InData, float InMass, int32 CurrentStep)
{
	const int32 LastStep = InData.StepThresholds.Num();
	int32 Result = FMath::Clamp(CurrentStep, 0, LastStep);

	while (Result < LastStep && InMass >= InData.StepThresholds[Result])
	{
		++Result;
	}
	while (Result > 0 && InMass < InData.StepThresholds[Result - 1] * (1.f - InData.StepHysteresis))
	{
		--Result;
	}
	return Result;
}

float USlimeMassComponent::ComputeScale(const USlimeMassData& InData, float InMass, int32 InStep)
{
	if (!InData.StepScales.IsValidIndex(InStep))
	{
		return 1.f;
	}

	const float Low = InData.StepThresholds.IsValidIndex(InStep - 1) ? InData.StepThresholds[InStep - 1] : InData.MinMass;
	const float High = InData.StepThresholds.IsValidIndex(InStep) ? InData.StepThresholds[InStep] : InData.MaxMass;
	const float Alpha = FMath::GetRangePct(Low, High, InMass);
	const float Swell = FMath::Lerp(-InData.InStepScaleVariation, InData.InStepScaleVariation, FMath::Clamp(Alpha, 0.f, 1.f));
	return InData.StepScales[InStep] * (1.f + Swell);
}

const USlimeMassData& USlimeMassComponent::GetData() const
{
	return Data ? *Data : *GetDefault<USlimeMassData>();
}

void USlimeMassComponent::UpdateTargets()
{
	const USlimeMassData& Tuning = GetData();
	TargetScale = ComputeScale(Tuning, Mass, Step);
	// Load goes from 0 (start weight or lighter) to 1 (maximum mass or heavier).
	TargetLoad = FMath::Clamp(FMath::GetRangePct(Tuning.StartMass, Tuning.MaxMass, GetTotalWeight()), 0.f, 1.f);
	SetComponentTickEnabled(true);
}

void USlimeMassComponent::ApplyScale(float NewScale)
{
	AActor* Owner = GetOwner();
	if (const ACharacter* Character = Cast<ACharacter>(Owner))
	{
		// Scaling happens around the capsule center: move it so the feet stay on the ground.
		const float HalfHeight = Character->GetCapsuleComponent()->GetUnscaledCapsuleHalfHeight();
		const float PreviousWorldScale = Owner->GetActorScale3D().Z;
		Owner->AddActorWorldOffset(FVector(0.f, 0.f, HalfHeight * (BaseActorScale * NewScale - PreviousWorldScale)));
	}
	Scale = NewScale;
	Owner->SetActorScale3D(FVector(BaseActorScale * Scale));
}

void USlimeMassComponent::ApplyWeightRatios()
{
	if (const ACharacter* Character = Cast<ACharacter>(GetOwner()))
	{
		UCharacterMovementComponent* Movement = Character->GetCharacterMovement();
		Movement->MaxWalkSpeed = BaseWalkSpeed * FMath::Lerp(1.f, GetData().MinSpeedRatio, Load);
		// Jump height grows with the square of the take-off velocity.
		Movement->JumpZVelocity = BaseJumpVelocity * FMath::Sqrt(FMath::Lerp(1.f, GetData().MinJumpRatio, Load));
	}
}

#if !UE_BUILD_SHIPPING
// Test command, until drinking and spitting mass exist: "Slime.AddMass 1" or "Slime.AddMass -1".
static FAutoConsoleCommandWithWorldAndArgs GSlimeAddMassCommand(
	TEXT("Slime.AddMass"),
	TEXT("Adds mass in kg to the player's slime. Negative values remove mass."),
	FConsoleCommandWithWorldAndArgsDelegate::CreateLambda([](const TArray<FString>& Args, UWorld* World)
	{
		const APawn* Pawn = UGameplayStatics::GetPlayerPawn(World, 0);
		USlimeMassComponent* Component = Pawn ? Pawn->FindComponentByClass<USlimeMassComponent>() : nullptr;
		if (Component && Args.Num() > 0)
		{
			Component->AddMass(FCString::Atof(*Args[0]));
			UE_LOG(LogTemp, Display, TEXT("Slime mass: %.2f kg (total weight %.2f kg)"), Component->GetMass(), Component->GetTotalWeight());
		}
	}));
#endif
