// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/GCObject.h"
#include "GameFramework/Actor.h"

// T는 Cast될 타입이며, 내부에서 UClass를 받아서 요청한 타입을 따로 만들 수 있음
// ex : effect의 풀이랑, effect를 상속받은 effect_decal의 풀을 따로 만들기 위해
template<typename T>
class FActorPool : public FGCObject
{
	static_assert(TIsDerivedFrom<T, AActor>::IsDerived, "T must be derived from Actor");
 
public:
	void InitializePool(UWorld* World, int32 InPoolSize)
	{
		checkf(PoolSize == 0, TEXT("Already Intialized"));
		PoolSize = InPoolSize;
		ActorPool.Reserve(InPoolSize);

		for (int32 i = 0; i < PoolSize; ++i)
		{
			FActorSpawnParameters ActorSpawnParameters;
			ActorSpawnParameters.SpawnCollisionHandlingOverride =
				ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
			T* NewActor = World->SpawnActor<T>(ActorSpawnParameters);
			DeactivateActor(NewActor);
			ActorPool.Add(NewActor);
		}
	}

	void ReturnActorToPool(T* Actor)
	{
		DeactivateActor(Actor);
		ActorPool.Add(Actor);
	}

	T* GetActorFromPool()
	{
		if (ActorPool.IsEmpty())
		{
			return nullptr;
		}

		TObjectPtr<T> Actor = ActorPool.Pop(false);
		ActivateActor(Actor);
		return Actor;
	}


protected:

	void ActivateActor(T* Actor)
	{
		Actor->SetActorEnableCollision(true);
		Actor->SetActorHiddenInGame(false);
		Actor->SetActorTickEnabled(true);

		for (UActorComponent* ActorComponent : Actor->GetComponents())
		{
			ActorComponent->SetActive(true);
		}

	}

	void DeactivateActor(T* Actor)
	{
		Actor->SetActorEnableCollision(false);
		Actor->SetActorHiddenInGame(true);
		Actor->SetActorTickEnabled(false);

		for (UActorComponent* ActorComponent : Actor->GetComponents())
		{
			ActorComponent->SetActive(false);
		}
	}

	virtual void AddReferencedObjects(FReferenceCollector& Collector)
	{
		//Collector.AddReferencedObjects(ActorPool);
	}

	/** Overload this method to report a name for your referencer */
	virtual FString GetReferencerName() const
	{
		return TEXT("FActorPool");
	}

private:
	TArray<TObjectPtr<T>> ActorPool;
	int32 PoolSize = 0;
};

//-----------------------------------------------------------------------------

template<typename T>
class FCirculatActorPool : public FGCObject
{
	static_assert(TIsDerivedFrom<T, AActor>::IsDerived, "T must be derived from Actor");

public:
	void InitializePool(UWorld* World, int32 InPoolSize)
	{
		checkf(PoolSize == 0, TEXT("Already Intialized"));
		PoolSize = InPoolSize;
		ActorPool.Reserve(InPoolSize);
		ActiveActors.Reserve(InPoolSize);

		for (int32 i = 0; i < PoolSize; ++i)
		{
			FActorSpawnParameters ActorSpawnParameters;
			ActorSpawnParameters.SpawnCollisionHandlingOverride =
				ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
			T* NewActor = World->SpawnActor<T>(ActorSpawnParameters);
			DeactivateActor(NewActor);
			ActorPool.Add(NewActor);
		}
	}

	void ReturnActorToPool(T* Actor)
	{
		DeactivateActor(Actor);
		ActorPool.Add(Actor);
	}

	T* GetActorFromPool()
	{
		if (ActorPool.IsEmpty())
		{
			TObjectPtr<T> ActiveActor = ActiveActors[0];
			ActiveActors.RemoveAt(0, EAllowShrinking::No);
			ReturnActorToPool(ActiveActor);

			return ActiveActor;
		}

		TObjectPtr<T> Actor = ActorPool.Pop(false);
		ActiveActors.Add(Actor);
		ActivateActor(Actor);
		return Actor;
	}


protected:

	void ActivateActor(T* Actor)
	{
		Actor->SetActorEnableCollision(true);
		Actor->SetActorHiddenInGame(false);
		Actor->SetActorTickEnabled(true);

		for (UActorComponent* ActorComponent : Actor->GetComponents())
		{
			ActorComponent->SetActive(true);
		}

	}

	void DeactivateActor(T* Actor)
	{
		Actor->SetActorEnableCollision(false);
		Actor->SetActorHiddenInGame(true);
		Actor->SetActorTickEnabled(false);

		for (UActorComponent* ActorComponent : Actor->GetComponents())
		{
			ActorComponent->SetActive(false);
		}
	}


	virtual void AddReferencedObjects(FReferenceCollector& Collector)
	{
		//Collector.AddReferencedObjects(ActorPool);
		//Collector.AddReferencedObjects(ActiveActors);
	}

	/** Overload this method to report a name for your referencer */
	virtual FString GetReferencerName() const
	{
		return TEXT("FCircularActorPool");
	}

	

private:
	TArray<TObjectPtr<T>> ActorPool;
	TArray<TObjectPtr<T>> ActiveActors; // 활성화되어 월드에 배치된 Actor
	int32 PoolSize = 0;
};

