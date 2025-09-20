// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Components/CapsuleComponent.h"
#include "Animation/PyCharacterAnimInstance.h"
#include "Components/WeaponChildActorComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/Component/SoftWheelSpringArmComponent.h"
#include "PyCharacter.generated.h"

UCLASS(Blueprintable)
class RSP_API UPyCharacterDA : public UDataAsset
{
	GENERATED_BODY()

public:
	UPyCharacterDA();

public:
	UPROPERTY(EditAnywhere, Category = "MovementComponent")
	FRotator RotationRate = FRotator(0.0, 720.0, 0.0);
	UPROPERTY(EditAnywhere, Category = "MovementComponent")
	bool bOrientRotationToMovement = true;
	UPROPERTY(EditAnywhere, Category = "MovementComponent|Crouch")
	bool bCanCrouch = true;


public:

	UPROPERTY(EditAnywhere, Category = "CapsuleComponent")
	float CapsuleHeightHalf = 90.f;

public:

	UPROPERTY(EditAnywhere, Category = "SkeletalMeshComponent")
	USkeletalMesh* SkeletalMesh = nullptr;

	UPROPERTY(EditAnywhere, Category = "SkeletalMeshComponent")
	FTransform SkeletalMeshTransform;

	// AnimClass
	UPROPERTY(EditAnywhere, Category = "SkeletalMeshComponent")
	TSubclassOf<UPyCharacterAnimInstance> AnimClass = UPyCharacterAnimInstance::StaticClass();

public:
	UPROPERTY(EditAnywhere, Category = "SpringArm")
	FTransform SpringArmTransform;

};


UCLASS()
class RSP_API APyCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	APyCharacter(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void OnConstruction(const FTransform& Transform) override;
	virtual void UpdateDataAsset();

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	virtual void OnStartCrouch(float HeightAdjust, float ScaledHeightAdjust) override;
	virtual void OnEndCrouch(float HeightAdjust, float ScaledHeightAdjust) override;

	virtual void Landed(const FHitResult& Hit) override;

	void CrouchCharged(float StartTime, float CurrentSpeed);

	void JumpCharged(float Duration);



protected:
	virtual bool CanJumpInternal_Implementation() const;
	float CurrentTime = 0;
	float CrouchStartTime = 0;
	float CrouchDuration = 0;
	float OriginSpeed = 0;

	bool bIsCharging = false;
	//bool bIsJumping = false;

public:

	// 임시
	UPROPERTY(BlueprintReadWrite)
	bool bKey = false;

protected:
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
	TObjectPtr<UCameraComponent> Camera = nullptr;

	UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
	TObjectPtr<USoftWheelSpringArmComponent> SpringArm = nullptr;

	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UWeaponChildActorComponent> Weapon;

protected:
	UPROPERTY(EditAnywhere)
	UPyCharacterDA* PyCharacterDA;

};
