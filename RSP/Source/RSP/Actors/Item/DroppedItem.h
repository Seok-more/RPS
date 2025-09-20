// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/SphereComponent.h"
#include "Action/Item/ItemAction.h"
#include "DroppedItem.generated.h"


USTRUCT()
struct RSP_API FDroppedItemTableRow : public FTableRowBase
{
	GENERATED_BODY()

	// SkeletalMesh OR StaticMesh 
	UPROPERTY(EditAnywhere, Category = "Item")
	USkeletalMesh* SkeletalMesh = nullptr;

	// SkeletalMesh OR StaticMesh 
	UPROPERTY(EditAnywhere, Category = "Item")
	UStaticMesh* StaticMesh = nullptr;

	UPROPERTY(EditAnywhere, Category = "Item")
	FVector Scale = FVector(2.0, 2.0, 2.0);

	UPROPERTY(EditAnywhere, Category = "Item")
	TSubclassOf<UItemAction> ItemActionClass = UItemAction::StaticClass();
};

UCLASS()
class RSP_API ADroppedItem : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ADroppedItem(const FObjectInitializer& ObjectInitializer);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void OnConstruction(const FTransform& Trasform) override;
	
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	virtual void SetData(const FDataTableRowHandle& InDataTableRowHandle);
	virtual void UseItem(APlayerController* PlayerController);


protected:
	// [Root] ShapeComponent : 기본은 sphere로 만들어지며, 자식에서 변경하고자 하면 변경하시오
	// ex : ObjectInitializer.SetDefaultSubobjectClass<UBoxComponent>
	// - SkeletalMeshComponent
	// - StaticMeshComponent
	// -- Choose SkeletalMeshComponent OR StaticMeshComponent 

	UPROPERTY(VisibleAnywhere)
	UShapeComponent* Collider;

	UPROPERTY(VisibleAnywhere)
	USkeletalMeshComponent* SkeletalMeshComponent;

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* StaticMeshComponent;

protected:
	UPROPERTY(EditAnywhere, meta = (RowType = "/Script/RSP.DroppedItemTableRow"))
	FDataTableRowHandle DataTableRowHandle;

};
