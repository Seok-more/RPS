// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/Weapon/Gun.h"
#include "Kismet/KismetMathLibrary.h"

void AGun::SetData(const FDataTableRowHandle& InDataTableRowHandle)
{
	Super::SetData(InDataTableRowHandle);
	check(WeaponTableRow);
	GunTableRow = static_cast<const FGunTableRow*>(WeaponTableRow);
}

void AGun::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	UpdateDesiredAimRotation(DeltaTime);

}


void AGun::UpdateDesiredAimRotation(const float DeltaTime)
{
	{
		const FRotator OWnerRotation = OwningPawn->GetActorRotation();

		FRotator OwnerInvRotation = OWnerRotation.GetInverse();
		OwnerInvRotation.Roll = 0;

		FRotator ControlRotation = OwningPawn->GetControlRotation();
		ControlRotation.Roll = 0;

		FRotator NewRotation = UKismetMathLibrary::ComposeRotators(OwnerInvRotation, ControlRotation);

		DesiredAimRotation.Pitch = NewRotation.Pitch;
		DesiredAimRotation.Yaw = UKismetMathLibrary::ClampAngle(NewRotation.Yaw, -100.0, 100.0);
		DesiredAimRotation.Roll = NewRotation.Roll;
	}

	{
		const FRotator& AimRotation = BasicAnimInstance->GetAimRotation();
		const float Alpha = DeltaTime * 10.f;
		const FRotator LerpShortestpathRotation = UKismetMathLibrary::RLerp(AimRotation, DesiredAimRotation, Alpha, true);
		const FRotator LerpRotation = UKismetMathLibrary::RLerp(AimRotation, DesiredAimRotation, Alpha, false);
		const FRotator NewRotation = FRotator(LerpShortestpathRotation.Pitch, LerpRotation.Yaw, LerpShortestpathRotation.Roll);

		BasicAnimInstance->SetAimRotation(NewRotation);
	}




}