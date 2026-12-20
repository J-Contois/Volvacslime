#include "UI/SlimeMainMenuWidget.h"

#include "Components/WidgetSwitcher.h"
#include "Kismet/KismetSystemLibrary.h"
#include "UI/SlimeMenuButton.h"

void USlimeMainMenuWidget::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	PlayButton->OnClicked.BindUObject(this, &USlimeMainMenuWidget::HandlePlay);
	CreditsButton->OnClicked.BindUObject(this, &USlimeMainMenuWidget::HandleCredits);
	BackButton->OnClicked.BindUObject(this, &USlimeMainMenuWidget::HandleBack);
	QuitButton->OnClicked.BindUObject(this, &USlimeMainMenuWidget::HandleQuit);

	Pages->SetActiveWidget(MenuPanel);
}

void USlimeMainMenuWidget::SelectPlayButton()
{
	PlayButton->Select();
}

void USlimeMainMenuWidget::HandlePlay()
{
	// A second click while the menu fades out must not start the game twice.
	SetIsEnabled(false);
	OnPlayRequested.ExecuteIfBound();
}

void USlimeMainMenuWidget::HandleCredits()
{
	Pages->SetActiveWidget(CreditsPanel);
	BackButton->Select();
}

void USlimeMainMenuWidget::HandleBack()
{
	Pages->SetActiveWidget(MenuPanel);
	CreditsButton->Select();
}

void USlimeMainMenuWidget::HandleQuit()
{
	UKismetSystemLibrary::QuitGame(this, GetOwningPlayer(), EQuitPreference::Quit, false);
}
