#include "UI/SlimeMenuButton.h"

#include "Components/Button.h"
#include "Components/TextBlock.h"

void USlimeMenuButton::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	IdleStyle = Button->GetStyle();
	Button->OnClicked.AddDynamic(this, &USlimeMenuButton::HandleClicked);
	Button->OnHovered.AddDynamic(this, &USlimeMenuButton::HandleHovered);
}

void USlimeMenuButton::NativePreConstruct()
{
	Super::NativePreConstruct();

	// Here so that the label also shows in the designer.
	if (LabelText)
	{
		LabelText->SetText(Label);
	}
}

void USlimeMenuButton::Select()
{
	Button->SetKeyboardFocus();
}

void USlimeMenuButton::NativeOnAddedToFocusPath(const FFocusEvent& InFocusEvent)
{
	Super::NativeOnAddedToFocusPath(InFocusEvent);
	SetHighlighted(true);
}

void USlimeMenuButton::NativeOnRemovedFromFocusPath(const FFocusEvent& InFocusEvent)
{
	Super::NativeOnRemovedFromFocusPath(InFocusEvent);
	SetHighlighted(false);
}

void USlimeMenuButton::HandleClicked()
{
	OnClicked.ExecuteIfBound();
}

void USlimeMenuButton::HandleHovered()
{
	// The mouse moves the selection, so two buttons never look selected at once.
	Select();
}

void USlimeMenuButton::SetHighlighted(bool bHighlighted)
{
	FButtonStyle Style = IdleStyle;
	if (bHighlighted)
	{
		Style.Normal = IdleStyle.Hovered;
	}
	Button->SetStyle(Style);
}
