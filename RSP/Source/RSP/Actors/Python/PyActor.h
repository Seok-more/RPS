// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Thread/PyRunnableClass.h"
#include "HAL/RunnableThread.h"
#include "DA/PyActorDA.h"
#include "PyActor.generated.h"

UCLASS()
class RSP_API APyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APyActor();

public:
	void SetPyActorDA(UPyActorDA* InData);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void OnConstruction(const FTransform& Transform) override;
	virtual void Destroyed() override;
	virtual void UpdateDataAsset();

	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;


public: // U2P
	// 이걸 Runnable에 유지할지, Actor에 유지할지 고민 중
	UFUNCTION(BlueprintCallable)
	void Py_CallProcess();

	UFUNCTION(BlueprintCallable)
	void Py_CallEdit();

protected:
#if WITH_EDITOR
	virtual void PreEditChange(FProperty* PropertyAboutToChange) override;
#endif


protected:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Body;

protected:
	UPROPERTY(Category = "PyActorDA", EditAnywhere)
	UPyActorDA* PyActorDA;


	FDelegateHandle PyActorDAUpdateHandle;


protected:	// Thread
	FPyRunnableClass* PyRunnable;
	FRunnableThread* Thread;

};
