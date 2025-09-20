// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ItemAction.generated.h"

/**
 * 
 */
UCLASS()
class RSP_API UItemAction : public UObject
{
	GENERATED_BODY()
	
public:
	struct FItemContext
	{
		// Item을 사용하는 주체
		APlayerController* User;
		FName ItemName;
	};
	using FContext = FItemContext;

public:
	void SetContext(TUniquePtr<FContext> NewContext)
	{
		check(!Context);
		Context = MoveTemp(NewContext);
	}
	 
protected:
	void ReleaseContext() { check(Context); Context = nullptr; }

public:
	virtual void Use() { ReleaseContext(); }
	virtual void Equip() { Use(); }
	virtual void Unequip() { ReleaseContext(); }

protected:
	TUniquePtr<FContext> Context;
}; 


UCLASS()
class RSP_API UItemAction_Weapon : public UItemAction
{
	GENERATED_BODY()
public:
	virtual void Use();
	virtual void Equip() { Use(); }
};