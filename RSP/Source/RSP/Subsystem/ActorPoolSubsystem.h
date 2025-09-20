// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "Utils/ActorPool.h"
#include "Actors/Effect/Effect.h"
#include "ActorPoolSubsystem.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API UActorPoolSubsystem : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	void SpawnEffect(const FTransform& SpawnTransform,const FDataTableRowHandle& InDataTableRowHandle);
	void ReturnEffect(AEffect* Effect);

	
protected:
	virtual void OnWorldBeginPlay(UWorld& InWorld);


protected:
	FCirculatActorPool<AEffect> EffectPool;

};
