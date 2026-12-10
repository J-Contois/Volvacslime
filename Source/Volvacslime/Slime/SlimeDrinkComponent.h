// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SlimeDrinkComponent.generated.h"

class USlimeMassComponent;

/**
 * Lets the slime drink water to gain mass and spit mass out to lose it (DEC-16).
 * A water source is any actor with the "WaterSource" tag.
 * The component only ticks while the drink button is held.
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

protected:
	virtual void BeginPlay() override;

	/** How far from its body the slime can drink, in cm. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink", meta = (ClampMin = "0"))
	float Reach = 25.f;

	/** Half angle in front of the camera in which the water must be, in degrees. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Drink", meta = (ClampMin = "5", ClampMax = "180"))
	float ViewHalfAngle = 60.f;

private:
	UPROPERTY(Transient)
	TObjectPtr<USlimeMassComponent> MassComponent;
};
