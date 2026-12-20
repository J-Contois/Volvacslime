// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SlimeSpitBlob.generated.h"

class UProjectileMovementComponent;
class USphereComponent;

/**
 * Cosmetic ball of slime spat out when the slime loses mass.
 * It flies in an arc, slides off walls, then leaves a puddle that fades out on the ground.
 * The mesh and the puddle material are set in a Blueprint child.
 */
UCLASS(Abstract)
class VOLVACSLIME_API ASlimeSpitBlob : public AActor
{
	GENERATED_BODY()

public:
	ASlimeSpitBlob();

	virtual void PostInitializeComponents() override;

	void Launch(const FVector& Velocity);

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USphereComponent> Collision;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UStaticMeshComponent> Mesh;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UProjectileMovementComponent> Movement;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Puddle")
	TObjectPtr<UMaterialInterface> PuddleMaterial;

	/** Puddle radius for a slime of normal size, in cm. */
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Puddle", meta = (ClampMin = "0"))
	float PuddleRadius = 15.f;

	/** Time before the puddle starts to fade, in seconds. */
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Puddle", meta = (ClampMin = "0"))
	float PuddleLifetime = 10.f;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Puddle", meta = (ClampMin = "0"))
	float PuddleFadeTime = 2.f;

private:
	UFUNCTION()
	void Splat(const FHitResult& Hit);
};
