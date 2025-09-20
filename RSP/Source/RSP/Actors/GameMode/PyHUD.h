// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "Actors/GameMode/PyUserWidget.h"
#include "PyHUD.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API APyHUD : public AHUD
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;
	
	UFUNCTION()
	void OnGameClear();

protected:
	UPyUserWidget* Widget;
};
