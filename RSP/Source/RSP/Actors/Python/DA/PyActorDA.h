// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "PyActorDA.generated.h"



DECLARE_MULTICAST_DELEGATE(FOnPyActorDAChanged)

UCLASS()
class RSP_API UPyActorDA : public UDataAsset
{
	GENERATED_BODY()

public: // Body
	UPROPERTY(EditAnywhere, Category = "Body")
	FVector BodyScale3D = FVector(1.0, 1.0, 1.0);

	UPROPERTY(EditAnywhere, Category = "Body")
	UStaticMesh* BodyMesh = nullptr;

	UPROPERTY(EditAnywhere, Category = "Body")
	UMaterial* BodyMaterial = nullptr;
	
	
public: // 델리게이트

#if WITH_EDITOR
	virtual void PreEditChange(FProperty* PropertyAboutToChange) override;
	virtual void PostEditChangeProperty(struct FPropertyChangedEvent& PropertyChangedEvent) override;

	FOnPyActorDAChanged OnPyActorDAChanged;
#endif
};
