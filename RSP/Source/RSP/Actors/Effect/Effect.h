// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Particles/ParticleSystemComponent.h"
#include "Effect.generated.h"

class USoundBase;
class UParticleSystem;

USTRUCT()
struct RSP_API FEffectTableRow : public FTableRowBase
{
	GENERATED_BODY()

public:
	FEffectTableRow();

public:
	UPROPERTY(EditAnyWhere, Category = "Effect")
	TSubclassOf<AEffect> EffectClass;

	UPROPERTY(EditAnyWhere, Category = "Effect")
	FTransform EffectTransform = FTransform::Identity;

public:
	UPROPERTY(EditAnyWhere, Category = "Effect|Sound")
	TObjectPtr<USoundBase> Sound;

	UPROPERTY(EditAnyWhere, Category = "Effect|Sound")
	float VolumeMultiplier = 1.f;

public:
	UPROPERTY(EditAnywhere, Category = "Effect|Particle")
	TObjectPtr<UParticleSystem> Particle;


};

UCLASS()
class RSP_API AEffect : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AEffect();

public:
	virtual void Play();
	virtual void SetData(const FDataTableRowHandle& InDataTableRowHandle);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	virtual void PlaySound();
	virtual void PlayParticle();

	virtual void LifeSpanExpired() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

protected:
	UPROPERTY(VisibleAnywhere)
	USceneComponent* DefaultSceneRoot = nullptr;

	UPROPERTY(VisibleAnywhere)
	UParticleSystemComponent* ParticleSystemComponent = nullptr;

protected:
	// Sound to Play
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Effect|Sound")
	TObjectPtr<USoundBase> Sound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Effect|Sound")
	float VolumeMultiplier = 1.f;


protected:
	UPROPERTY(EditAnyWhere, meta = (RowType = "/Script/RSP.EffectTableRow"))
	FDataTableRowHandle DataTableRowHandle;

	//FEffectTableRow* EffectTableRow;
};
