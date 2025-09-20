// Fill out your copyright notice in the Description page of Project Settings.


#include "Subsystem/ActorPoolSubsystem.h"

void UActorPoolSubsystem::SpawnEffect(const FTransform& SpawnTransform, const FDataTableRowHandle& InDataTableRowHandle)
{
	AEffect* NewEffect = EffectPool.GetActorFromPool();
	NewEffect->SetData(InDataTableRowHandle);
	NewEffect->SetActorTransform(SpawnTransform);
	NewEffect->Play();


}

void UActorPoolSubsystem::ReturnEffect(AEffect* Effect)
{
	EffectPool.ReturnActorToPool(Effect);
}


void UActorPoolSubsystem::OnWorldBeginPlay(UWorld& InWorld)
{
	if (GetWorld() != &InWorld) { return; }
	{
		EffectPool.InitializePool(&InWorld, 30);
	}
}
