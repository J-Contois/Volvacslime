#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Styling/SlateTypes.h"
#include "SlimeMenuButton.generated.h"

class UButton;
class UTextBlock;

/**
 * Button shared by the menus. Its look lives in one Widget Blueprint, and each
 * instance only sets its label. The selected button is highlighted the same way
 * whether it was reached with the mouse, the keyboard or a gamepad.
 */
UCLASS(Abstract, meta = (DisableNativeTick))
class VOLVACSLIME_API USlimeMenuButton : public UUserWidget
{
	GENERATED_BODY()

public:
	FSimpleDelegate OnClicked;

	void Select();

protected:
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;
	virtual void NativeOnAddedToFocusPath(const FFocusEvent& InFocusEvent) override;
	virtual void NativeOnRemovedFromFocusPath(const FFocusEvent& InFocusEvent) override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button")
	FText Label;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UTextBlock> LabelText;

private:
	UFUNCTION()
	void HandleClicked();

	UFUNCTION()
	void HandleHovered();

	void SetHighlighted(bool bHighlighted);

	/** Style set in the Widget Blueprint, restored when the button loses the selection. */
	FButtonStyle IdleStyle;
};
