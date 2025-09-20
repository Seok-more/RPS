// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "PyCharacterMovementComponent.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API UPyCharacterMovementComponent : public UCharacterMovementComponent
{
	GENERATED_BODY()
	
public:
	UPyCharacterMovementComponent();

public:
	virtual void Crouch(bool bClientSimulation) override;

public:
	bool bIsCharged = false;

};
