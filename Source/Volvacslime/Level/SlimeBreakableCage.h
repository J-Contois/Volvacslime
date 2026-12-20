// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SlimeBreakableCage.generated.h"

class AStaticMeshActor;
class UBoxComponent;
class UGeometryCollection;

/** One part of the cage that comes off when it breaks. */
USTRUCT(BlueprintType)
struct FSlimeCagePiece
{
	GENERATED_BODY()

	/** The part as it stands in the level while the cage is whole. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Slime|Cage")
	TObjectPtr<AStaticMeshActor> Intact;

	/** Fractured version that shatters in its place. When empty, the part is thrown whole. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Slime|Cage")
	TObjectPtr<UGeometryCollection> Fractured;
};

/**
 * Cage that the slime bursts from inside: once it reaches the large size while in the
 * interior box, the listed pieces shatter (Chaos destruction) and are thrown outwards.
 */
UCLASS()
class VOLVACSLIME_API ASlimeBreakableCage : public AActor
{
	GENERATED_BODY()

public:
	ASlimeBreakableCage();

	virtual void Tick(float DeltaSeconds) override;

	/** Breaks the cage. Does nothing the second time. */
	UFUNCTION(BlueprintCallable, Category = "Slime|Cage")
	void Break();

	UFUNCTION(BlueprintPure, Category = "Slime|Cage")
	bool IsBroken() const { return bBroken; }

protected:
	/** Space the slime has to be in. */
	UPROPERTY(VisibleAnywhere, Category = "Slime|Cage")
	TObjectPtr<UBoxComponent> Interior;

	/** Parts that come off when the cage breaks. */
	UPROPERTY(EditInstanceOnly, BlueprintReadOnly, Category = "Slime|Cage")
	TArray<FSlimeCagePiece> Parts;

	/** Horizontal speed of a thrown part or fragment, away from the centre, in cm/s. */
	UPROPERTY(EditAnywhere, Category = "Slime|Cage", meta = (ClampMin = "0"))
	float OutwardSpeed = 80.f;

	/** Vertical speed of a thrown part or fragment, in cm/s. */
	UPROPERTY(EditAnywhere, Category = "Slime|Cage", meta = (ClampMin = "0"))
	float UpwardSpeed = 110.f;

	/** Tumbling speed of a part thrown whole, in degrees per second. */
	UPROPERTY(EditAnywhere, Category = "Slime|Cage", meta = (ClampMin = "0"))
	float SpinSpeed = 220.f;

private:
	void Shatter(const FSlimeCagePiece& Part, const FVector& Velocity);
	void Throw(UStaticMeshComponent& Mesh, const FVector& Velocity, const FVector& Spin);

	bool bBroken = false;
};
