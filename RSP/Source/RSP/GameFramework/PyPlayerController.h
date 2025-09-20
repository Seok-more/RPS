// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "GameFramework/PyPlayerCameraManager.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"
#include "Engine/DataAsset.h"
#include "TimerManager.h"
#include "InputMappingContext.h"
#include "InputAction.h"
#include "InputActionValue.h"
#include "PyPlayerController.generated.h"


UCLASS()
class RSP_API UPyPlayerControllerDA : public UDataAsset
{
	GENERATED_BODY()

public:
	// * 내부에서 해당 InputAction으로 등록된 이름을 사용하고 있습니다.
	// * IA_Move : 이동
	// * IA_LookMouse : Camera 회전
	// * IA_Crouch : Crouch
	// * IA_Jump : Jump
	UPROPERTY(EditAnywhere, Category = "Input|InputMappingContext")
	TArray<UInputMappingContext*> IMC_Array;


	const UInputAction* GetInputActionFromName(const FName & InName)
	{
		for (UInputMappingContext* IMC : IMC_Array)
		{

			if (IMC == nullptr)
			{
				continue;
			}

			const TArray<FEnhancedActionKeyMapping>& Mappings = IMC->GetMappings();
			for (auto& It : Mappings)
			{
				if (It.Action->GetFName() == InName)
				{ 
					return It.Action.Get();
				}
			}
		}
		return nullptr;
	}

};

// 임시
DECLARE_DYNAMIC_MULTICAST_SPARSE_DELEGATE(FOnKey, APyPlayerController, OnKey);


UCLASS()
class RSP_API APyPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	APyPlayerController();

protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;
	virtual void Tick(float DeltaSeconds) override;


public:
	void OnMove(const FInputActionValue& InputActionValue);
	void OnLook(const FInputActionValue& InputActionValue);
	void OnZoom(const FInputActionValue& InputActionValue);
	void OnPickup(const FInputActionValue& InputActionValue);

	

public:
	void OnJump(const FInputActionValue& InputActionValue);
	void OnCrouch(const FInputActionValue& InputActionValue);
	void OnUnCrouch(const FInputActionValue& InputActionValue);
public:

	void OnCharge(const FInputActionValue& InputActionValue);
	void OnChargedJump(const FInputActionValue& InputActionValue);


public:

	float ChargeStartTime;
	float ChargeEndTime;
	float ChargeDuration;

	float CurrentTime;
	double CurrentSpeed;

public:
	UPROPERTY(BlueprintAssignable)
	FOnKey OnKey;


protected:
	UPROPERTY(EditAnywhere)
	UPyPlayerControllerDA* PyPlayerControllerDA;


	UPROPERTY(BlueprintReadWrite)
	bool bZoomWheel = false;


};
