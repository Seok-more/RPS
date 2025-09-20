// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Animation/PyCharacterAnimInstance.h"
#include "Utils/Utils.h"
#include "WeaponBase.generated.h"

USTRUCT()
struct RSP_API FWeaponTableRow : public FTableRowBase
{

	GENERATED_BODY()

public:
	FWeaponTableRow();

public:

	UPROPERTY(EditAnywhere, Category = "Weapon")
	USkeletalMesh* SkeletalMesh = nullptr;

	UPROPERTY(EditAnywhere, Category = "Weapon")
	FTransform Transform = FTransform::Identity;

	UPROPERTY(EditAnywhere, Category = "Weapon")
	TSubclassOf<AWeaponBase> WeaponClass;

public:
	UPROPERTY(EditAnywhere, Category = "Weapon|Animation")
	TSubclassOf<UPyCharacterAnimInstance> AnimClass;

	UPROPERTY(EditAnywhere, Category = "Weapon|Animation")
	UAnimMontage* WeaponAttackMontage;

};


UCLASS()
class RSP_API AWeaponBase : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AWeaponBase();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void OnConstruction(const FTransform& Trasform) override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	virtual void SetData(const FDataTableRowHandle& InDataTableRowHandle);

protected:
	void OnFire(const FInputActionValue& InputActionValue);

protected:
	UPROPERTY(VisibleAnywhere)
	USceneComponent* DefaultSceneRoot;

	UPROPERTY(VisibleAnywhere)
	USkeletalMeshComponent* SkeletalMeshComponent;

protected: // Owner
	// �� ������ �������� Pawn
	APawn* OwningPawn = nullptr;

	//�� ������ �������� Pawn�� SkeletalMeshComponent�� ĳ������ MeshComponent ���� ���� �ǹ�
	USkeletalMeshComponent* OwingPawnBodyMesh = nullptr;

	UPyCharacterAnimInstance* BasicAnimInstance = nullptr;

protected:
	friend class UItemAction_Weapon;
	UPROPERTY(EditAnywhere, meta = (RowType = "/Script/RSP.WeaponTableRow"))
	FDataTableRowHandle DataTableRowHandle;

	const FWeaponTableRow* WeaponTableRow = nullptr;

protected:
	class UInputMappingContext* IMC_Weapon = nullptr;

};
