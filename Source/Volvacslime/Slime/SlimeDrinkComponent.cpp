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

USlimeDrinkComponent::USlimeDrinkComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	PrimaryComponentTick.bStartWithTickEnabled = false;
}

void USlimeDrinkComponent::BeginPlay()
{
	Super::BeginPlay();
	MassComponent = GetOwner()->FindComponentByClass<USlimeMassComponent>();
}

void USlimeDrinkComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	if (MassComponent && IsWaterInReach())
	{
		MassComponent->AddMass(MassComponent->GetData().DrinkMassPerSecond * DeltaTime);
	}
}

void USlimeDrinkComponent::StartDrinking()
{
	SetComponentTickEnabled(true);
}

void USlimeDrinkComponent::StopDrinking()
{
	SetComponentTickEnabled(false);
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
