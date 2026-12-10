// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SlimeMassComponent.generated.h"

class USlimeMassData;

UENUM(BlueprintType)
enum class ESlimeSize : uint8
{
	Small,
	Normal,
	Large
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSlimeMassChanged, float, NewMass);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSlimeSizeChanged, ESlimeSize, NewSize);

/**
 * Owns the slime's mass. The mass sets the size step and a slight swell inside it,
 * and the total weight (body and kept objects) slows the slime down.
 * Changes are smoothed over time; the component only ticks while a change is in progress.
 */
UCLASS(ClassGroup = (Slime), meta = (BlueprintSpawnableComponent))
class VOLVACSLIME_API USlimeMassComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	USlimeMassComponent();

	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	/** Adds (or removes, if negative) body mass, in kg. */
	UFUNCTION(BlueprintCallable, Category = "Slime|Mass")
	void AddMass(float Delta);

	UFUNCTION(BlueprintCallable, Category = "Slime|Mass")
	void SetMass(float NewMass);

	/** Counts the weight of an object the slime keeps in its belly. */
	UFUNCTION(BlueprintCallable, Category = "Slime|Mass")
	void AddCarriedActor(AActor* Actor);

	UFUNCTION(BlueprintCallable, Category = "Slime|Mass")
	void RemoveCarriedActor(AActor* Actor);

	UFUNCTION(BlueprintPure, Category = "Slime|Mass")
	float GetMass() const { return Mass; }

	/** Body mass plus the weight of the kept objects. */
	UFUNCTION(BlueprintPure, Category = "Slime|Mass")
	float GetTotalWeight() const;

	UFUNCTION(BlueprintPure, Category = "Slime|Mass")
	ESlimeSize GetSize() const { return static_cast<ESlimeSize>(Step); }

	/** Tuning values in use. */
	const USlimeMassData& GetData() const;

	/** Step reached for a given mass, starting from the current step (applies the hysteresis). */
	static int32 ComputeStep(const USlimeMassData& Data, float InMass, int32 CurrentStep);

	/** Body scale for a given mass inside a given step. */
	static float ComputeScale(const USlimeMassData& Data, float InMass, int32 InStep);

	UPROPERTY(BlueprintAssignable, Category = "Slime|Mass")
	FSlimeMassChanged OnMassChanged;

	UPROPERTY(BlueprintAssignable, Category = "Slime|Mass")
	FSlimeSizeChanged OnSizeChanged;

protected:
	virtual void BeginPlay() override;

	/** Tuning values. The class defaults are used when empty. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slime|Mass")
	TObjectPtr<USlimeMassData> Data;

private:
	void UpdateTargets();
	void ApplyScale(float NewScale);
	void ApplyWeightRatios();

	UPROPERTY(Transient)
	TMap<TObjectPtr<AActor>, float> CarriedWeights;

	float Mass = 0.f;
	int32 Step = 1;

	// Smoothed values and their targets.
	float Scale = 1.f;
	float ScaleRate = 0.f;
	float TargetScale = 1.f;
	float Load = 0.f;
	float LoadRate = 0.f;
	float TargetLoad = 0.f;

	// Values of the character before any change.
	float BaseActorScale = 1.f;
	float BaseWalkSpeed = 0.f;
	float BaseJumpVelocity = 0.f;
};
