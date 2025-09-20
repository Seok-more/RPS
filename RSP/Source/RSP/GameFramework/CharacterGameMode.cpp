// Fill out your copyright notice in the Description page of Project Settings.


#include "GameFramework/CharacterGameMode.h"
#include "GameFramework/PyPlayerController.h"
#include "Actors/GameMode/PyGameStateBase.h"
#include "Actors/GameMode/PyHUD.h"
#include "Actors/GameMode/PyUserWidget.h"
#include "Pawns/PyCharacter.h"
#include "GameFramework/HUD.h"
#include "GameFramework/GameStateBase.h"
#include "UObject/ConstructorHelpers.h"

ACharacterGameMode::ACharacterGameMode()
{
	//PlayerControllerClass = APyPlayerController::StaticClass();
	static ConstructorHelpers::FClassFinder<APlayerController> PlayerControllerClassFinder = (TEXT("'/Game/BP/Item/BPPC_Item.BPPC_Item_C'"));
	if (PlayerControllerClassFinder.Succeeded())
	{
		PlayerControllerClass = PlayerControllerClassFinder.Class;
	}

	//DefaultPawnClass = APyCharacter::StaticClass();
	static ConstructorHelpers::FClassFinder<ACharacter> DefaultPawnClassFinder = (TEXT("'/Game/BP/Item/BP_Pychar_item.BP_Pychar_item_C'"));
	if (DefaultPawnClassFinder.Succeeded())
	{
		DefaultPawnClass = DefaultPawnClassFinder.Class;
	}
	

	GameStateClass = APyGameStateBase::StaticClass();

	//HUDClass = APyHUD::StaticClass();
	static ConstructorHelpers::FClassFinder<AHUD> HUDClassFinder = (TEXT("'/Game/BP/Item/BP_itemHUD.BP_itemHUD_C'"));
	if (HUDClassFinder.Succeeded())
	{
		HUDClass = HUDClassFinder.Class;
	}



}




