// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/GameMode/PyGameStateBase.h"
#include "Kismet/GamePlayStatics.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Actors/Coin.h"

void APyGameStateBase::BeginPlay()
{
	Super::BeginPlay();


	TArray<AActor*> Result;
	UGameplayStatics::GetAllActorsOfClass(this, ACoin::StaticClass(), Result);

	for (AActor* Actor : Result)
	{
		Actor->OnDestroyed.AddDynamic(this, &ThisClass::OnCoinDestroyed);
	}

	RemainCoin = Result.Num();
	
	// if (RemainCoin == 0)
	// {
	// 	check(false);
	// }

}

void APyGameStateBase::OnCoinDestroyed(AActor* DestroyedActor)
{
	--RemainCoin;
	if (RemainCoin == 0)
	{
		OnGameClear.Broadcast();
		UKismetSystemLibrary::K2_SetTimer(this, TEXT("OnLevelTransition"), 1.5f, false);
	}
}

void APyGameStateBase::OnLevelTransition()
{
	UGameplayStatics::OpenLevel(this, TEXT("Secondmap"));
}
