// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "Utils/Utils.h"
#include "AnimNotify_effect.generated.h"

class USoundBase;
class UParticleSystem;

UCLASS()
class RSP_API UAnimNotify_effect : public UAnimNotify
{
	GENERATED_BODY()

public:
	UAnimNotify_effect();


protected:

public:
	virtual void Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference) override;
	
public: 
	UPROPERTY(EditAnyWhere, meta = (RowType = "/Script/RSP.EffectTableRow"))
	FDataTableRowHandle EffectTableRowHandle;

	// SocketName to attach to
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AnimNotify")
	FName SocketName = SocketName::Socket;
};
