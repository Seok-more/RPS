// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PyPlayerController.h"
#include "PyPlayerController_TPS.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API APyPlayerController_TPS : public APyPlayerController
{
	GENERATED_BODY()
	
public:
	APyPlayerController_TPS();

public:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;
	virtual void Tick(float DeltaSeconds) override;

	void OnZoomIn(const FInputActionValue& InputActionValue);
	void OnZoomOut(const FInputActionValue& InputActionValue);
	void OnAttack(const FInputActionValue& InputActionValue);

public:
	USoftWheelSpringArmComponent* SpringArm = nullptr;
};
 