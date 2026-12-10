// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SlimeDrinkComponent.generated.h"

class ASlimeSpitBlob;
class USlimeMassComponent;

/**
 * Lets the slime drink water to gain mass and spit mass out to lose it (DEC-16).
 * A water source is any actor with the "WaterSource" tag.
 * The body (the scene component tagged "SlimeBody") pulses while drinking and jolts when spitting,
 * and each spit throws a blob of slime.
 * The component only ticks while the drink button is held or the body is still moving.
 */
UCLASS(ClassGroup = (Slime), meta = (BlueprintSpawnableComponent))
class VOLVACSLIME_API USlimeDrinkComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	USlimeDrinkComponent();

	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	/** Starts drinking: mass is gained while a water source is close and in front of the camera. */
	UFUNCTION(BlueprintCallable, Category = "Slime|Drink")
	void StartDrinking();

	UFUNCTION(BlueprintCallable, Category = "Slime|Drink")
	void StopDrinking();

	/** Spits out some mass. Returns false when the slime is already too small. */
	UFUNCTION(BlueprintCallable, Category = "Slime|Drink")
	bool SpitMass();

	UFUNCTION(BlueprintPure, Category = "Slime|Drink")
	bool IsWaterInReach() const;

	static const FName WaterSourceTag;
	static const FName BodyTag;

protected:
	virtual void BeginPlay() override;

	/** How far from its body the slime can drink, in cm. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink", meta = (ClampMin = "0"))
	float Reach = 25.f;

	/** Half angle in front of the camera in which the water must be, in degrees. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink", meta = (ClampMin = "5", ClampMax = "180"))
	float ViewHalfAngle = 60.f;

	/** How much the body stretches at each pulse: 0.1 means 10% taller. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink|Pulse", meta = (ClampMin = "0", ClampMax = "0.5"))
	float PulseStrength = 0.12f;

	/** Pulses per second. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink|Pulse", meta = (ClampMin = "0"))
	float PulsesPerSecond = 2.5f;

	/** Time for the pulse to start and to fade out, in seconds. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink|Pulse", meta = (ClampMin = "0.01"))
	float PulseFadeTime = 0.2f;

	/** How much the body flattens when spitting: 0.3 means 30% shorter at most. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Spit|Jolt", meta = (ClampMin = "0", ClampMax = "0.5"))
	float JoltStrength = 0.35f;

	/** Wobbles per second during the jolt. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Spit|Jolt", meta = (ClampMin = "0"))
	float JoltsPerSecond = 5.f;

	/** Time for the body to settle after spitting, in seconds. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Spit|Jolt", meta = (ClampMin = "0.05"))
	float JoltDuration = 0.6f;

	/** Blob thrown at each spit. None throws nothing. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Spit|Blob")
	TSubclassOf<ASlimeSpitBlob> BlobClass;

	/** Launch speed of the blob, in cm per second. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Spit|Blob", meta = (ClampMin = "0"))
	float BlobSpeed = 150.f;

private:
	/** Applies the drinking pulse and the spitting jolt to the visible body. */
	void AnimateBody(float DeltaTime, bool bIsDrinking);
	void ThrowBlob() const;

	UPROPERTY(Transient)
	TObjectPtr<USlimeMassComponent> MassComponent;

	UPROPERTY(Transient)
	TObjectPtr<USceneComponent> Body;

	FVector BodyBaseScale = FVector::OneVector;
	float PulseWeight = 0.f;
	float PulsePhase = 0.f;
	float JoltTimeLeft = 0.f;
	bool bButtonHeld = false;
};
