// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/GameMode/PyUserWidget.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetTextLibrary.h"
#include "Actors/GameMode/PyGameStateBase.h"

UPyUserWidget::UPyUserWidget(const FObjectInitializer& ObjectInitializer)
	:Super(ObjectInitializer)
{
}

void UPyUserWidget::OnGameClear()
{
	ClearText->SetVisibility(ESlateVisibility::Visible);
}

FText UPyUserWidget::GetRemainCoin()
{
	APyGameStateBase* GameState = Cast<APyGameStateBase>(UGameplayStatics::GetGameState(this));
	if (!GameState)
	{
		check(false);
		return FText();
	}
	const int32 RemainCoin = GameState->GetRemainCoin();
	return UKismetTextLibrary::Conv_IntToText(RemainCoin);

}

bool UPyUserWidget::Initialize()
{
	bool bResult = Super::Initialize();
	if (ClearText)
	{
		ClearText->SetVisibility(ESlateVisibility::Hidden);
	}
	if (RemainCoinTextBlock)
	{
		RemainCoinTextBlock->TextDelegate.BindDynamic(this, &ThisClass::GetRemainCoin);
	}
	return bResult;
}

