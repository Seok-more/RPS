// Fill out your copyright notice in the Description page of Project Settings.


#include "GameFramework/PyPlayerController.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/Character.h"
#include "GameFramework/Component/SoftWheelSpringArmComponent.h"
#include "Pawns/PyCharacter.h"
#include "Pawns//PyCharacterMovementComponent.h"
#include "TPS/TPSHUD.h"
#include "Kismet/KismetMathLibrary.h"

APyPlayerController::APyPlayerController()
{
	{
		static ConstructorHelpers::FObjectFinder<UPyPlayerControllerDA> Asset
		{ TEXT("/Script/RSP.PyPlayerControllerDA'/Game/DA_editor/DA_Pycontroller.DA_Pycontroller'") };
		check(Asset.Object);

		PyPlayerControllerDA = Asset.Object;
	}

	PlayerCameraManagerClass = APyPlayerCameraManager::StaticClass();

}

void APyPlayerController::BeginPlay()
{
	Super::BeginPlay();

	UEnhancedInputLocalPlayerSubsystem* Subsystem =
		ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());

	for (UInputMappingContext* IMC : PyPlayerControllerDA-> IMC_Array)
	{
		Subsystem->AddMappingContext(IMC, 0);
	}
	

}

void APyPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	UEnhancedInputComponent* EnhancedInputComponent = Cast<UEnhancedInputComponent>(InputComponent);
	ensure(EnhancedInputComponent);

	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Move")))
	{
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Triggered, this, &ThisClass::OnMove);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_Move is disabled"));
	}

	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Camera")))
	{
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Triggered, this, &ThisClass::OnLook);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_Move is disabled"));
	}

	if (bZoomWheel)
	{
		if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Zoom")))
		{
			EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Triggered, this, &ThisClass::OnZoom);
		}
		else
		{
			UE_LOG(LogTemp, Warning, TEXT("IA_Zoom is disabled"));
		}
	}


	// 지금 기본 점프 죽여놓음
	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Jump")))
	{
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Triggered, this, &ThisClass::OnJump);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_Jump is disabled"));
	}

	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Crouch")))
	{
																	
																	
																	
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Triggered, this, &ThisClass::OnCrouch);
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Completed, this, &ThisClass::OnUnCrouch);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_Crouch is disabled"));
	}

	// 스페이스바로 해놓음
	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_ChargedJump")))
	{

		// started로 짰는데 Triggered로 해야 점프 중에 차지를 누르고있어도
		// 착지 후에 일로 넘어갈 수 있음, 대신 계속 차지가 갱신되어서 속도가 줄질 않음.
		// -> started로 하고 점프 중에 차지를 하고있다면, 착지했을떄, 차지를 실행하도록 해야하나
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Started, this, &ThisClass::OnCharge);
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Completed, this, &ThisClass::OnChargedJump);

	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_ChargedJump is disabled"));
	}

	if (const UInputAction* InputAction = PyPlayerControllerDA->GetInputActionFromName(TEXT("IA_Pickup")))
	{
		EnhancedInputComponent->BindAction(InputAction, ETriggerEvent::Started, this, &ThisClass::OnPickup);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("IA_Pickup is disabled"));
	}
}

void APyPlayerController::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);

}

void APyPlayerController::OnMove(const FInputActionValue& InputActionValue)
{
	const FVector2D ActionValue = InputActionValue.Get<FVector2D>();

	const FRotator Rotation = K2_GetActorRotation();
	const FRotator RotationYaw = FRotator(0.0, Rotation.Yaw, 0.0);
	const FVector ForwardVector = UKismetMathLibrary::GetForwardVector(RotationYaw);
	const FVector RightVector = UKismetMathLibrary::GetRightVector(RotationYaw);

	APawn* ControlledPawn = GetPawn();
	ControlledPawn->AddMovementInput(ForwardVector, ActionValue.X);
	ControlledPawn->AddMovementInput(RightVector, ActionValue.Y);

}

void APyPlayerController::OnLook(const FInputActionValue& InputActionValue)
{
	const FVector2D ActionValue = InputActionValue.Get<FVector2D>();

	AddYawInput(ActionValue.X);
	AddPitchInput(-ActionValue.Y);

}

void APyPlayerController::OnZoom(const FInputActionValue& InputActionValue)
{
	ACharacter* ControlledChara = Cast<ACharacter>(GetPawn());
	USoftWheelSpringArmComponent* SpringArm = ControlledChara->GetComponentByClass<USoftWheelSpringArmComponent>();

	if (!SpringArm) { ensure(false); return; }

	const float ActionValue = InputActionValue.Get<float>();

	if (FMath::IsNearlyZero(ActionValue)) { return; }
	SpringArm->OnZoom(ActionValue * 20.f);
}

void APyPlayerController::OnJump(const FInputActionValue& InputActionValue)
{
	ACharacter* ControlledChara = Cast<ACharacter>(GetPawn());
	ControlledChara->Jump();
}

void APyPlayerController::OnCrouch(const FInputActionValue& InputActionValue)
{
	ACharacter* ControlledChara = Cast<ACharacter>(GetPawn());
	UCharacterMovementComponent* temp = ControlledChara->GetCharacterMovement();
	if (temp->IsFalling()) { return; }
	ControlledChara->Crouch();

}

void APyPlayerController::OnUnCrouch(const FInputActionValue& InputActionValue)
{
	ACharacter* ControlledChara = Cast<ACharacter>(GetPawn());
	ControlledChara->UnCrouch();

	// 앉았을때 속도 초기화
	ControlledChara->GetCharacterMovement()->MaxWalkSpeedCrouched = 300.0f;
}


void APyPlayerController::OnCharge(const FInputActionValue& InputActionValue)
{
	APyCharacter* ControlledChara = Cast<APyCharacter>(GetPawn());
	UCharacterMovementComponent* temp = ControlledChara->GetCharacterMovement();
	if (temp->IsFalling()) { return; }

	// + 뭔가 차지된다는 표시가 있으면 좋겠음 MID로 캐릭터 색깔을 달아오르게 한다던가

	ChargeStartTime = GetWorld()->GetTimeSeconds();
	CurrentSpeed = ControlledChara->GetVelocity().Size();

	ControlledChara->CrouchCharged(ChargeStartTime, CurrentSpeed);
}

void APyPlayerController::OnChargedJump(const FInputActionValue& InputActionValue)
{
	APyCharacter* ControlledChara = Cast<APyCharacter>(GetPawn());
	ChargeEndTime = GetWorld()->GetTimeSeconds();

	ChargeDuration = FMath::Clamp((ChargeEndTime - ChargeStartTime), 0.2, 1);

	ControlledChara->JumpCharged(ChargeDuration);

}

void APyPlayerController::OnPickup(const FInputActionValue& InputActionValue)
{
	ATPSHUD* TPSHUD = Cast<ATPSHUD>(GetHUD());

	if (TPSHUD->OverlappedDroppedItems.IsEmpty()) { return; }

	ADroppedItem* DroppedItem = static_cast<ADroppedItem*>(*(TPSHUD->OverlappedDroppedItems).begin());
	DroppedItem->UseItem(this);
	DroppedItem->Destroy();
	

}
 


