// Copyright Epic Games, Inc. All Rights Reserved.

#include "Level/SlimeBreakableCage.h"

#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMeshActor.h"
#include "GameFramework/Pawn.h"
#include "Kismet/GameplayStatics.h"
#include "Slime/SlimeMassComponent.h"

namespace
{
	// The pieces touch each other at rest: this keeps that overlap from shooting them away.
	constexpr float MaxDepenetrationSpeed = 40.f;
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

	for (const AStaticMeshActor* Piece : Pieces)
	{
		UStaticMeshComponent* Mesh = Piece ? Piece->GetStaticMeshComponent() : nullptr;
		if (!Mesh)
		{
			continue;
		}

		// A piece centred on the cage, like the lid, is thrown forward.
		FVector Direction = (Mesh->Bounds.Origin - GetActorLocation()).GetSafeNormal2D(1.f);
		if (Direction.IsZero())
		{
			Direction = GetActorForwardVector();
		}

		Mesh->SetMobility(EComponentMobility::Movable);
		// The pieces must never trap or push the slime.
		Mesh->SetCollisionResponseToChannel(ECC_Pawn, ECR_Ignore);
		Mesh->BodyInstance.SetMaxDepenetrationVelocity(MaxDepenetrationSpeed);
		Mesh->SetUseCCD(true);
		Mesh->SetSimulatePhysics(true);
		Mesh->SetPhysicsLinearVelocity(Direction * OutwardSpeed + FVector::UpVector * UpwardSpeed);
		Mesh->SetPhysicsAngularVelocityInDegrees(FVector::CrossProduct(FVector::UpVector, Direction) * SpinSpeed);
	}
}
