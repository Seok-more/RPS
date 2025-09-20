// Fill out your copyright notice in the Description page of Project Settings.


#include "GameFramework/Component/SoftWheelSpringArmComponent.h"

void USoftWheelSpringArmComponent::OnZoom(const float ActionValue)
{
	DesiredTargetArmLength = FMath::Clamp(DesiredTargetArmLength + ActionValue, MinTargetArmLength, MaxTargetArmLength);

}

void USoftWheelSpringArmComponent::SetDesiredZoom(const float ActionValue)
{
	DesiredTargetArmLength = FMath::Clamp(ActionValue, MinTargetArmLength, MaxTargetArmLength);

}

void USoftWheelSpringArmComponent::SetMinMaxTargetLength(const float MinLength, const float MaxLength)
{
	if (MaxLength < MinLength)
	{
		checkf(false, TEXT("MaxTargetArmLength(%f) < MinTargetArmLength(%f)"), MaxTargetArmLength, MinTargetArmLength);
		return;
	}

	MinTargetArmLength = MinLength;
	MaxTargetArmLength = MaxLength;

	TargetArmLength = FMath::Clamp(TargetArmLength, MinTargetArmLength, MaxTargetArmLength);
	DesiredTargetArmLength = TargetArmLength;

}

void USoftWheelSpringArmComponent::UpdateDesiredTargetArmLength(const float DeltaTime)
{
	if (FMath::IsNearlyEqual(TargetArmLength, DesiredTargetArmLength)) { return; }

	const float DeltaSpeed = FMath::Clamp(DeltaTime * WheelSpeed, 0.f, 1.f);
	TargetArmLength = FMath::Lerp(TargetArmLength, DesiredTargetArmLength, DeltaSpeed);
	TargetArmLength = FMath::Clamp(TargetArmLength, MinTargetArmLength, MaxTargetArmLength);

}


void USoftWheelSpringArmComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	UpdateDesiredTargetArmLength(DeltaTime);
}

