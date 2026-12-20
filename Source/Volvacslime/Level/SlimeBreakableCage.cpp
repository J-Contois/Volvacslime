// Copyright Epic Games, Inc. All Rights Reserved.

#include "Level/SlimeBreakableCage.h"

#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMeshActor.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "GeometryCollection/GeometryCollectionActor.h"
#include "GeometryCollection/GeometryCollectionComponent.h"
#include "GeometryCollection/GeometryCollectionObject.h"
#include "Kismet/GameplayStatics.h"
#include "Slime/SlimeMassComponent.h"
#include "TimerManager.h"

namespace
{
	// The parts touch each other at rest: this keeps that overlap from shooting them away.
	constexpr float MaxDepenetrationSpeed = 40.f;

	// Far above the damage threshold of the fractured parts, so that they always shatter.
	constexpr float BreakingStrain = 10000000.f;
	// Wider than any part, so that every fragment of a part receives the strain.
	constexpr float BreakingRadius = 100.f;

	// Fragments can only be pushed once the physics has separated them.
	constexpr float PushDelay = 0.1f;

	/** Debris must never trap or push the slime, nor move the camera. */
	void IgnoreSlimeAndCamera(UPrimitiveComponent& Component)
	{
		Component.SetCollisionResponseToChannel(ECC_Pawn, ECR_Ignore);
		Component.SetCollisionResponseToChannel(ECC_Camera, ECR_Ignore);
	}
}

ASlimeBreakableCage::ASlimeBreakableCage()
{
	PrimaryActorTick.bCanEverTick = true;
	PrimaryActorTick.TickInterval = 0.1f;

	Interior = CreateDefaultSubobject<UBoxComponent>(TEXT("Interior"));
	Interior->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	Interior->SetBoxExtent(FVector(16.f, 31.f, 16.f));
	RootComponent = Interior;
}

void ASlimeBreakableCage::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);

	const APawn* Pawn = UGameplayStatics::GetPlayerPawn(this, 0);
	const USlimeMassComponent* Mass = Pawn ? Pawn->FindComponentByClass<USlimeMassComponent>() : nullptr;
	if (Mass && Mass->GetSize() == ESlimeSize::Large && Interior->Bounds.GetBox().IsInsideOrOn(Pawn->GetActorLocation()))
	{
		Break();
	}
}

void ASlimeBreakableCage::Break()
{
	if (bBroken)
	{
		return;
	}
	bBroken = true;
	SetActorTickEnabled(false);

	for (const FSlimeCagePiece& Part : Parts)
	{
		UStaticMeshComponent* Mesh = Part.Intact ? Part.Intact->GetStaticMeshComponent() : nullptr;
		if (!Mesh)
		{
			continue;
		}

		// A part centred on the cage, like the lid, is thrown forward.
		FVector Direction = (Mesh->Bounds.Origin - GetActorLocation()).GetSafeNormal2D(1.f);
		if (Direction.IsZero())
		{
			Direction = GetActorForwardVector();
		}
		const FVector Velocity = Direction * OutwardSpeed + FVector::UpVector * UpwardSpeed;

		if (Part.Fractured)
		{
			Shatter(Part, Velocity);
		}
		else
		{
			Throw(*Mesh, Velocity, FVector::CrossProduct(FVector::UpVector, Direction) * SpinSpeed);
		}
	}
}

void ASlimeBreakableCage::Shatter(const FSlimeCagePiece& Part, const FVector& Velocity)
{
	const FTransform Transform = Part.Intact->GetActorTransform();
	AGeometryCollectionActor* Fragments = GetWorld()->SpawnActorDeferred<AGeometryCollectionActor>(AGeometryCollectionActor::StaticClass(), Transform);
	if (!Fragments)
	{
		return;
	}

	UGeometryCollectionComponent* Chaos = Fragments->GetGeometryCollectionComponent();
	Chaos->SetRestCollection(Part.Fractured);
	IgnoreSlimeAndCamera(*Chaos);
	// The fragments are thin enough to fall through the table without it.
	Chaos->BodyInstance.bUseCCD = true;
	Chaos->SetSimulatePhysics(true);
	Fragments->FinishSpawning(Transform);

	Part.Intact->SetActorHiddenInGame(true);
	Part.Intact->SetActorEnableCollision(false);

	Chaos->ApplyExternalStrain(Chaos->GetRootIndex(), Part.Intact->GetStaticMeshComponent()->Bounds.Origin, BreakingRadius, 0, 1.f, BreakingStrain);

	const int32 NumTransforms = Part.Fractured->NumElements(TEXT("Transform"));
	auto PushFragments = [Chaos, Velocity, NumTransforms]()
	{
		for (int32 Index = 0; Index < NumTransforms; ++Index)
		{
			if (Index != Chaos->GetRootIndex())
			{
				// A little variation, so that the fragments do not fly as one block.
				Chaos->ApplyLinearVelocity(Index, Velocity * FMath::FRandRange(0.6f, 1.2f));
			}
		}
	};
	FTimerHandle PushTimer;
	GetWorldTimerManager().SetTimer(PushTimer, FTimerDelegate::CreateWeakLambda(Chaos, PushFragments), PushDelay, false);
}

void ASlimeBreakableCage::Throw(UStaticMeshComponent& Mesh, const FVector& Velocity, const FVector& Spin)
{
	Mesh.SetMobility(EComponentMobility::Movable);
	IgnoreSlimeAndCamera(Mesh);
	// The fragments spawn around it and would fling it across the room.
	Mesh.SetCollisionResponseToChannel(ECC_Destructible, ECR_Ignore);
	Mesh.BodyInstance.SetMaxDepenetrationVelocity(MaxDepenetrationSpeed);
	Mesh.SetUseCCD(true);
	Mesh.SetSimulatePhysics(true);
	Mesh.SetPhysicsLinearVelocity(Velocity);
	Mesh.SetPhysicsAngularVelocityInDegrees(Spin);
}
