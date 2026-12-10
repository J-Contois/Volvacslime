// Copyright Epic Games, Inc. All Rights Reserved.

#include "Slime/SlimeDrinkComponent.h"

#include "Components/CapsuleComponent.h"
#include "Engine/OverlapResult.h"
#include "Engine/World.h"
#include "GameFramework/Character.h"
#include "GameFramework/Controller.h"
#include "Slime/SlimeMassComponent.h"
#include "Slime/SlimeMassData.h"

const FName USlimeDrinkComponent::WaterSourceTag(TEXT("WaterSource"));
const FName USlimeDrinkComponent::BodyTag(TEXT("SlimeBody"));

USlimeDrinkComponent::USlimeDrinkComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	PrimaryComponentTick.bStartWithTickEnabled = false;
}

void USlimeDrinkComponent::BeginPlay()
{
	Super::BeginPlay();
	MassComponent = GetOwner()->FindComponentByClass<USlimeMassComponent>();
	Body = GetOwner()->FindComponentByTag<USceneComponent>(BodyTag);
	if (Body)
	{
		BodyBaseScale = Body->GetRelativeScale3D();
	}
}

void USlimeDrinkComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// A full slime stops drinking, so the pulse stops too.
	const bool bIsDrinking = bButtonHeld && MassComponent
		&& MassComponent->GetMass() < MassComponent->GetData().MaxMass
		&& IsWaterInReach();
	if (bIsDrinking)
	{
		MassComponent->AddMass(MassComponent->GetData().DrinkMassPerSecond * DeltaTime);
	}

	ApplyPulse(DeltaTime, bIsDrinking);

	if (!bButtonHeld && PulseWeight <= 0.f)
	{
		SetComponentTickEnabled(false);
	}
}

void USlimeDrinkComponent::StartDrinking()
{
	bButtonHeld = true;
	SetComponentTickEnabled(true);
}

void USlimeDrinkComponent::StopDrinking()
{
	// The tick stops by itself once the pulse has faded out.
	bButtonHeld = false;
}

void USlimeDrinkComponent::ApplyPulse(float DeltaTime, bool bIsDrinking)
{
	PulseWeight = FMath::FInterpConstantTo(PulseWeight, bIsDrinking ? 1.f : 0.f, DeltaTime, 1.f / PulseFadeTime);
	PulsePhase = PulseWeight > 0.f ? FMath::Fmod(PulsePhase + DeltaTime * PulsesPerSecond * UE_TWO_PI, UE_TWO_PI) : 0.f;

	if (Body)
	{
		// Squash and stretch: taller means narrower. Only the visible body moves, not the collision.
		const float Wave = FMath::Sin(PulsePhase) * PulseStrength * PulseWeight;
		Body->SetRelativeScale3D(BodyBaseScale * FVector(1.f - Wave * 0.5f, 1.f - Wave * 0.5f, 1.f + Wave));
	}
}

bool USlimeDrinkComponent::SpitMass()
{
	if (!MassComponent)
	{
		return false;
	}

	const USlimeMassData& Data = MassComponent->GetData();
	const float Current = MassComponent->GetMass();
	if (Current <= Data.SpitMassMinimumRemaining + KINDA_SMALL_NUMBER)
	{
		return false;
	}

	MassComponent->SetMass(FMath::Max(Current - Data.SpitMassAmount, Data.SpitMassMinimumRemaining));
	return true;
}

bool USlimeDrinkComponent::IsWaterInReach() const
{
	const ACharacter* Character = Cast<ACharacter>(GetOwner());
	if (!Character || !Character->GetController())
	{
		return false;
	}

	const FVector Center = Character->GetActorLocation();
	const float Radius = Character->GetCapsuleComponent()->GetScaledCapsuleRadius() + Reach;

	TArray<FOverlapResult> Overlaps;
	FCollisionQueryParams Params(SCENE_QUERY_STAT(SlimeDrink), false, Character);
	GetWorld()->OverlapMultiByChannel(Overlaps, Center, FQuat::Identity, ECC_Visibility, FCollisionShape::MakeSphere(Radius), Params);

	const FVector ViewDirection = Character->GetController()->GetControlRotation().Vector().GetSafeNormal2D();
	const float MinDot = FMath::Cos(FMath::DegreesToRadians(ViewHalfAngle));

	for (const FOverlapResult& Overlap : Overlaps)
	{
		const AActor* Actor = Overlap.GetActor();
		if (Actor && Actor->ActorHasTag(WaterSourceTag))
		{
			const FVector ToWater = (Actor->GetActorLocation() - Center).GetSafeNormal2D();
			if (FVector::DotProduct(ViewDirection, ToWater) >= MinDot)
			{
				return true;
			}
		}
	}
	return false;
}
