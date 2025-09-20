// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "Actors/Item/DroppedItem.h"
#include "TPSHUD.generated.h"


UCLASS()
class RSP_API ATPSHUD : public AHUD
{
	GENERATED_BODY()


protected:
	void AddDroppedItem(ADroppedItem* NewItem);
	void RemoveDroppedItem(ADroppedItem* NewItem);

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaSeconds) override;

protected:
	class UTPSUserWidget* Widget;
	class APyPlayerController_TPS* PlayerController = nullptr;

public:
	TArray<AActor*> OverlappedDroppedItems;
	
};
