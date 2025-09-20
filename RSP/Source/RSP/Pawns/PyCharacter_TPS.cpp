// Fill out your copyright notice in the Description page of Project Settings.


#include "Pawns/PyCharacter_TPS.h"

APyCharacter_TPS::APyCharacter_TPS()
{
	SpringArm->SetRelativeLocation(FVector(0.0, 0.0, 160.0));
	Camera->SetRelativeLocation(FVector(0.0, 100.0, 0.0));

}

//void APyCharacter_TPS::OnEquip(const FName EquipID)
//{
//}

