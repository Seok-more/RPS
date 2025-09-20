// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Projectile.generated.h"

USTRUCT()
struct RSP_API FProjectileTableRow : public FTableRowBase
{
	GENERATED_BODY()

public:
	FProjectileTableRow();

public:
	UPROPERTY(EditAnyWhere, Category = "Projectile")
	UStaticMesh* StaticMesh = nullptr;

	UPROPERTY(EditAnyWhere, Category = "Projectile")
	FTransform Transform = FTransform::Identity;

	UPROPERTY(EditAnyWhere, Category = "Projectile")
	TSubclassOf<AProjectile> ProjectileClass;

};


UCLASS()
class RSP_API AProjectile : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AProjectile();

public:
	

public:
	virtual void SetData(const FDataTableRowHandle& InDataTableRowHandle);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

protected:
	UStaticMeshComponent* StaticMeshComponent;
	UProjectileMovementComponent* ProjectileMovementComponent;

	UPROPERTY(EditAnyWhere, meta = (RowType = "/Script/RSP.ProjectileTableRow"))
	FDataTableRowHandle DataTableRowHandle;

	FProjectileTableRow* ProjectileData;

};
