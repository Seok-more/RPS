// Fill out your copyright notice in the Description page of Project Settings.


#include "PyPlayerController_TPS.h"
#include "GameFramework/Component/SoftWheelSpringArmComponent.h"

APyPlayerController_TPS::APyPlayerController_TPS()
{
	//bZoomWheel = true;
}

void APyPlayerController_TPS::BeginPlay()
{
	Super::BeginPlay();

	SpringArm = GetPawn()->GetComponentByClass<USoftWheelSpringArmComponent>();
	check(SpringArm);
	SpringArm->SetMinMaxTargetLength(0.f, 250.f);

}

void APyPlayerController_TPS::SetupInputComponent()
{
	Super::SetupInputComponent();

	UEnhancedInputComponent* EnhancedInputComponent = Cast<UEnhancedInputComponent>(InputComponent);
	ensure(EnhancedInputComponent);

	if(!bZoomWheel)
	{
		if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_ZoomShot")))
		{
			EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Started, this, &ThisClass::OnZoomIn);
			EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Completed, this, &ThisClass::OnZoomOut);
		}
		else
		{
			UE_LOG(LogTemp, Warning, TEXT("IA_ZoomShot is disabled"));
		}
	}

	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Attack")))
	{
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Started, this, &ThisClass::OnAttack);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_Attack is disabled"));
	}


}

void APyPlayerController_TPS::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);


}

void APyPlayerController_TPS::OnZoomIn(const FInputActionValue& InputActionValue)
{
	SpringArm->SetDesiredZoom(100.f);
}

void APyPlayerController_TPS::OnZoomOut(const FInputActionValue& InputActionValue)
{
	SpringArm->SetDesiredZoom(250.f);
}

void APyPlayerController_TPS::OnAttack(const FInputActionValue& InputActionValue)
{
	UE_LOG(LogTemp, Warning, TEXT("IA_Attack"));
}
