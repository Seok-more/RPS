// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Actors/Weapon/WeaponBase.h"
#include "Gun.generated.h"

/**
 * 
 */

USTRUCT()
struct RSP_API FGunTableRow : public FWeaponTableRow
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, meta = (RowType = "/Script/RSP.ProjectileTableRow"))
	FDataTableRowHandle ProjectileRowHandle;

};

UCLASS()
class RSP_API AGun : public AWeaponBase
{
	GENERATED_BODY()

public:
	virtual void SetData(const FDataTableRowHandle& InDataTableRowHandle) override;
	const FGunTableRow* GetGunTableRow() {return GunTableRow;}
	
protected:
	virtual void Tick(float DeltaTime) override;

	void UpdateDesiredAimRotation(const float DeltaTime);
	
protected:
	FRotator DesiredAimRotation;

	const FGunTableRow* GunTableRow = nullptr;

};
 