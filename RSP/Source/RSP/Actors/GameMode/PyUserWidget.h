// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/TextBlock.h"
#include "PyUserWidget.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API UPyUserWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	UPyUserWidget(const FObjectInitializer& ObjectInitializer);
	
public:
	void OnGameClear();

	UFUNCTION(BlueprintCallable)
	FText GetRemainCoin();

	virtual bool Initialize() override;
	
protected:
	UPROPERTY(BlueprintReadOnly, meta = (BindWidget))
	UTextBlock* RemainCoinTextBlock;

	UPROPERTY(BlueprintReadOnly, meta = (BindWidget))
	UTextBlock* ClearText;

};
