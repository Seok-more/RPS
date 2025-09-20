// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/GameMode/PyHUD.h"
#include "Kismet/GameplayStatics.h"
#include "Actors/GameMode/PyGameStateBase.h"
#include "Actors/GameMode/PyUserWidget.h"
#include "BluePrint/UserWidget.h"

void APyHUD::BeginPlay()
{
	Super::BeginPlay();
	APyGameStateBase* GameState = Cast<APyGameStateBase>(UGameplayStatics::GetGameState(this));
	GameState->OnGameClear.AddDynamic(this, &ThisClass::OnGameClear);

	UClass* WidgetClass = LoadClass<UUserWidget>(nullptr, TEXT("/Script/UMGEditor.WidgetBlueprint'/Game/BP/Coin/UI_CoinHUD.UI_CoinHUD_C'"));
	Widget = CreateWidget<UPyUserWidget>(GetWorld(), WidgetClass);
	Widget->AddToViewport();
}

void APyHUD::OnGameClear()
{
	Widget->OnGameClear();
}
