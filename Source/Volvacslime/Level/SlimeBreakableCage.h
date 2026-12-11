// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SlimeBreakableCage.generated.h"

class AStaticMeshActor;
class UBoxComponent;

/**
 * Cage that the slime bursts from inside: once it reaches the large size while in the
 * interior box, the listed pieces turn into physics bodies and are thrown outwards.
 */
UCLASS()
class VOLVACSLIME_API ASlimeBreakableCage : public AActor
{
	GENERATED_BODY()

public:
	ASlimeBreakableCage();

	virtual void Tick(float DeltaSeconds) override;

	/** Throws the pieces. Does nothing the second time. */
	UFUNCTION(BlueprintCallable, Category = "Slime|Cage")
	void Break();

	UFUNCTION(BlueprintPure, Category = "Slime|Cage")
	bool IsBroken() const { return bBroken; }

protected:
	/** Space the slime has to be in. */
	UPROPERTY(VisibleAnywhere, Category = "Slime|Cage")
	TObjectPtr<UBoxComponent> Interior;

	/** Parts thrown when the cage breaks. */
	UPROPERTY(EditInstanceOnly, BlueprintReadOnly, Category = "Slime|Cage")
	TArray<TObjectPtr<AStaticMeshActor>> Pieces;

	/** Horizontal speed of a thrown piece, away from the centre, in cm/s. */
	UPROPERTY(EditAnywhere, Category = "Slime|Cage", meta = (ClampMin = "0"))
	float OutwardSpeed = 110.f;

	/** Vertical speed of a thrown piece, in cm/s. */
	UPROPERTY(EditAnywhere, Category = "Slime|Cage", meta = (ClampMin = "0"))
	float UpwardSpeed = 130.f;

	/** Tumbling speed of a thrown piece, in degrees per second. */
	UPROPERTY(EditAnywhere, Category = "Slime|Cage", meta = (ClampMin = "0"))
	float SpinSpeed = 220.f;

private:
	bool bBroken = false;
};
