// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "SlimeMassData.generated.h"

/**
 * Tuning of the slime's mass and size (DEC-02, DEC-12, DEC-25).
 * Every value is a starting point to prototype.
 */
UCLASS(BlueprintType)
class VOLVACSLIME_API USlimeMassData : public UDataAsset
{
	GENERATED_BODY()

public:
	/** Lowest mass the slime can have, in kg. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mass", meta = (ClampMin = "0"))
	float MinMass = 0.5f;

	/** Highest mass the slime can have, in kg. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mass", meta = (ClampMin = "0"))
	float MaxMass = 8.f;

	/** Mass at spawn, in kg. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mass", meta = (ClampMin = "0"))
	float StartMass = 3.f;

	/** Mass at which the slime reaches the normal step, then the large step. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Size")
	TArray<float> StepThresholds = { 2.f, 4.f };

	/** Body scale of each step: small, normal, large. One more entry than the thresholds. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Size")
	TArray<float> StepScales = { 0.5f, 1.f, 1.5f };

	/** The slime only shrinks a step below the threshold minus this ratio, so it never flickers. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Size", meta = (ClampMin = "0", ClampMax = "0.5"))
	float StepHysteresis = 0.1f;

	/** Slight swell inside a step: 0.08 means from -8% to +8%. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Size", meta = (ClampMin = "0", ClampMax = "0.3"))
	float InStepScaleVariation = 0.08f;

	/** Approximate duration of a size or speed change, in seconds. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Size", meta = (ClampMin = "0.05"))
	float TransitionTime = 0.8f;

	/** Mass gained per second while drinking, in kg. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Drink", meta = (ClampMin = "0"))
	float DrinkMassPerSecond = 0.25f;

	/** Mass lost each time the slime spits some of itself out, in kg. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Drink", meta = (ClampMin = "0"))
	float SpitMassAmount = 0.5f;

	/** Spitting never takes the slime below this mass, in kg. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Drink", meta = (ClampMin = "0"))
	float SpitMassMinimumRemaining = 1.f;

	/** Walk speed ratio when the total weight (body and kept objects) reaches the maximum mass. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Weight", meta = (ClampMin = "0.1", ClampMax = "1"))
	float MinSpeedRatio = 0.5f;

	/** Jump height ratio when the total weight reaches the maximum mass. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Weight", meta = (ClampMin = "0.1", ClampMax = "1"))
	float MinJumpRatio = 0.5f;
};
