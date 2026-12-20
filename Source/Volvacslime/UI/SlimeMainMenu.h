#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SlimeMainMenu.generated.h"

class UCameraComponent;
class USlimeMainMenuWidget;

/**
 * Runs the main menu level. The player looks through this actor's camera until
 * they press play, then the screen fades to black and the game level opens.
 * Place one in the menu level.
 */
UCLASS()
class VOLVACSLIME_API ASlimeMainMenu : public AActor
{
	GENERATED_BODY()

public:
	ASlimeMainMenu();

	virtual void Tick(float DeltaSeconds) override;

protected:
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, Category = "Menu")
	TObjectPtr<UCameraComponent> Camera;

	UPROPERTY(EditAnywhere, Category = "Menu")
	TSubclassOf<USlimeMainMenuWidget> WidgetClass;

	/** Level opened by the play button. */
	UPROPERTY(EditAnywhere, Category = "Menu")
	TSoftObjectPtr<UWorld> GameLevel;

	/** Seconds the screen takes to fade to black before the game level opens. */
	UPROPERTY(EditAnywhere, Category = "Menu", meta = (ClampMin = "0.1", Units = "s"))
	float FadeTime = 0.8f;

private:
	void Open();
	void Play();
	void OpenGameLevel();

	UPROPERTY(Transient)
	TObjectPtr<USlimeMainMenuWidget> Widget;

	bool bFading = false;
};
