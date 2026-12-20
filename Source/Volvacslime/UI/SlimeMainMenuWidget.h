#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "SlimeMainMenuWidget.generated.h"

class USlimeMenuButton;
class UWidgetSwitcher;

/**
 * Main menu: play, credits, quit. The layout lives in the Widget Blueprint,
 * which must contain widgets with the names bound below.
 */
UCLASS(Abstract, meta = (DisableNativeTick))
class VOLVACSLIME_API USlimeMainMenuWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	FSimpleDelegate OnPlayRequested;

	/** Selects the play button, so the menu works without a mouse. */
	void SelectPlayButton();

protected:
	virtual void NativeOnInitialized() override;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<USlimeMenuButton> PlayButton;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<USlimeMenuButton> CreditsButton;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<USlimeMenuButton> QuitButton;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<USlimeMenuButton> BackButton;

	/** Holds the two pages below and shows one at a time. */
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UWidgetSwitcher> Pages;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UWidget> MenuPanel;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UWidget> CreditsPanel;

private:
	void HandlePlay();
	void HandleCredits();
	void HandleBack();
	void HandleQuit();
};
