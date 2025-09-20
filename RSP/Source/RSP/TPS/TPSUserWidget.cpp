// Fill out your copyright notice in the Description page of Project Settings.


#include "TPSUserWidget.h"
#include "Actors/Item/DroppedItem.h"

void UTPSUserWidget::AddDroppedItem(ADroppedItem* NewItem)
{
	ReceiveAddDroppedItem();
	//DroppedItemDescVerticalBox->AddChild();
}

void UTPSUserWidget::RemoveDroppedItem(ADroppedItem* NewItem)
{
	ReceiveRemoveDroppedItem();
}


