// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SpringArmComponent.h"
#include "SoftWheelSpringArmComponent.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API USoftWheelSpringArmComponent : public USpringArmComponent
{
	GENERATED_BODY()
	
public:
	UFUNCTION(BlueprintCallable)
	void OnZoom(const float ActionValue);

	UFUNCTION(BlueprintCallable)
	void SetDesiredZoom(const float ActionValue);

	UFUNCTION(BlueprintCallable)
	void SetMinMaxTargetLength(const float MinLength, const float MaxLength);

	float GetMinTargetArmLength() const { return MinTargetArmLength; }
	float GetMaxTargetArmLength() const { return MaxTargetArmLength; }
	

protected:
	void UpdateDesiredTargetArmLength(const float DeltaTime);
	virtual void TickComponent(float DeltaTime, enum ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction);

	
protected:
	float MinTargetArmLength = 300.f;
	float MaxTargetArmLength = 800.f;
	float WheelSpeed = 5.f;

	float DesiredTargetArmLength = TargetArmLength;

};
