// Copyright Epic Games, Inc. All Rights Reserved.

#include "Slime/SlimeSpitBlob.h"

#include "Components/DecalComponent.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Kismet/GameplayStatics.h"

namespace
{
	/** A surface flatter than this (about 45 degrees) counts as ground. */
	constexpr float MinGroundNormalZ = 0.7f;
	/** Speed away from a wall, so that the falling blob does not scrape it. */
	constexpr float DropSpeed = 20.f;
}

ASlimeSpitBlob::ASlimeSpitBlob()
{
	PrimaryActorTick.bCanEverTick = false;

	// Only the scenery stops the blob: it never pushes or blocks characters.
	Collision = CreateDefaultSubobject<USphereComponent>(TEXT("Collision"));
	Collision->InitSphereRadius(3.f);
	Collision->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	Collision->SetCollisionResponseToAllChannels(ECR_Ignore);
	Collision->SetCollisionResponseToChannel(ECC_WorldStatic, ECR_Block);
	Collision->SetCollisionResponseToChannel(ECC_WorldDynamic, ECR_Block);
	RootComponent = Collision;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	Mesh->SetupAttachment(Collision);
	Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	Mesh->SetReceivesDecals(false);

	Movement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("Movement"));

	// Safety net in case the blob never lands.
	InitialLifeSpan = 5.f;
}

void ASlimeSpitBlob::PostInitializeComponents()
{
	Super::PostInitializeComponents();
	Movement->OnProjectileStop.AddDynamic(this, &ASlimeSpitBlob::Splat);
}

void ASlimeSpitBlob::Launch(const FVector& Velocity)
{
	Movement->Velocity = Velocity;
}

void ASlimeSpitBlob::Splat(const FHitResult& Hit)
{
	// A wall or a ceiling does not hold the blob: it drops and leaves its puddle on the ground.
	if (Hit.ImpactNormal.Z < MinGroundNormalZ)
	{
		// The movement component lets go of the actor when it stops, so it is given back.
		Movement->SetUpdatedComponent(Collision);
		Movement->Velocity = Hit.ImpactNormal * DropSpeed;
		Movement->UpdateComponentVelocity();
		return;
	}

	if (PuddleMaterial)
	{
		const float Radius = PuddleRadius * GetActorScale3D().Z;
		// A decal projects along its X axis: point it into the surface, with a random spin.
		FRotator Rotation = (-Hit.ImpactNormal).Rotation();
		Rotation.Roll = FMath::FRandRange(0.f, 360.f);

		if (UDecalComponent* Puddle = UGameplayStatics::SpawnDecalAtLocation(
				this, PuddleMaterial, FVector(4.f, Radius, Radius), Hit.ImpactPoint, Rotation))
		{
			Puddle->SetFadeOut(PuddleLifetime, PuddleFadeTime, false);
		}
	}
	Destroy();
}
