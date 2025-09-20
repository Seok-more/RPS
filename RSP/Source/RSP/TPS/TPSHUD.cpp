// Fill out your copyright notice in the Description page of Project Settings.


#include "TPSHUD.h"
#include "Kismet/GameplayStatics.h"
#include "PyPlayerController_TPS.h"

void ATPSHUD::AddDroppedItem(ADroppedItem* NewItem)
{
	Widget->AddDroppedItem(NewItem);
}

void ATPSHUD::RemoveDroppedItem(ADroppedItem* NewItem)
{
	Widget->RemoveDroppedItem(NewItem);
}


void ATPSHUD::BeginPlay()
{
	Super::BeginPlay();

	UClass* WidgetClass = LoadClass<UUserWidget>(nullptr, TEXT("/Script/UMGEditor.WidgetBlueprint'/Game/BP/Item/UI_item.UI_item_C'"));
	Widget = CreateWidget<UTPSUserWidget>(GetWorld(), WidgetClass);
	Widget->AddToViewport();

	PlayerController = Cast<APyPlayerController_TPS>(UGameplayStatics::GetPlayerController(this, 0));
	check(PlayerController);
}

void ATPSHUD::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	if (APawn* Pawn = PlayerController->GetPawn())
	{ 

		TArray<AActor*> Temp;
		Pawn->GetOverlappingActors(Temp, ADroppedItem::StaticClass());

		if (Temp != OverlappedDroppedItems)
		{
			for (AActor* Item : OverlappedDroppedItems)
			{
				RemoveDroppedItem(static_cast<ADroppedItem*>(Item));
			}
			OverlappedDroppedItems = MoveTemp(Temp);

			for (AActor* Item : OverlappedDroppedItems)
			{
				AddDroppedItem(static_cast<ADroppedItem*>(Item));
			}
		}
	
	}
}
