#include "UI/SlimeMainMenu.h"

#include "Camera/CameraComponent.h"
#include "Engine/World.h"
#include "Camera/PlayerCameraManager.h"
#include "GameFramework/PlayerController.h"
#include "Kismet/GameplayStatics.h"
#include "TimerManager.h"
#include "UI/SlimeMainMenuWidget.h"

ASlimeMainMenu::ASlimeMainMenu()
{
	PrimaryActorTick.bCanEverTick = true;
	PrimaryActorTick.bStartWithTickEnabled = false;

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->bConstrainAspectRatio = false;
	SetRootComponent(Camera);
}

void ASlimeMainMenu::BeginPlay()
{
	Super::BeginPlay();

	// One tick later, once the player controller has finished setting up its own view.
	GetWorldTimerManager().SetTimerForNextTick(this, &ASlimeMainMenu::Open);
}

void ASlimeMainMenu::Open()
{
	APlayerController* Player = GetWorld()->GetFirstPlayerController();
	if (!Player || !WidgetClass)
	{
		return;
	}

	Widget = CreateWidget<USlimeMainMenuWidget>(Player, WidgetClass);
	Widget->OnPlayRequested.BindUObject(this, &ASlimeMainMenu::Play);
	Widget->AddToViewport(100);

	Player->SetViewTarget(this);
	Player->SetInputMode(FInputModeUIOnly());
	Player->SetShowMouseCursor(true);
	Widget->SelectPlayButton();
}

void ASlimeMainMenu::Play()
{
	APlayerController* Player = GetWorld()->GetFirstPlayerController();
	if (!Player || GameLevel.IsNull())
	{
		return;
	}

	Player->SetShowMouseCursor(false);
	if (Player->PlayerCameraManager)
	{
		Player->PlayerCameraManager->StartCameraFade(0.f, 1.f, FadeTime, FLinearColor::Black, false, true);
	}

	bFading = true;
	SetActorTickEnabled(true);

	FTimerHandle TravelTimer;
	GetWorldTimerManager().SetTimer(TravelTimer, this, &ASlimeMainMenu::OpenGameLevel, FadeTime, false);
}

void ASlimeMainMenu::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);

	if (!bFading || !Widget)
	{
		return;
	}

	// The menu fades with the screen: the camera fade does not cover widgets.
	Widget->SetRenderOpacity(FMath::Max(Widget->GetRenderOpacity() - DeltaSeconds / FadeTime, 0.f));
}

void ASlimeMainMenu::OpenGameLevel()
{
	// The input mode belongs to the viewport and would stay on the UI in the next level.
	if (APlayerController* Player = GetWorld()->GetFirstPlayerController())
	{
		Player->SetInputMode(FInputModeGameOnly());
	}

	UGameplayStatics::OpenLevelBySoftObjectPtr(this, GameLevel);
}
