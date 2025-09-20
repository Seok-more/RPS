// Fill out your copyright notice in the Description page of Project Settings.


#include "Animation/Notify/AnimNotify_effect.h"
#include "Particles/ParticleSystem.h"
#include "Components/WeaponChildActorComponent.h"
#include "Actors/Effect/Effect.h"
#include "Kismet/GameplayStatics.h"
#include "Subsystem/ActorPoolSubsystem.h"

UAnimNotify_effect::UAnimNotify_effect()
{
#if WITH_EDITORONLY_DATA
	NotifyColor = FColor(255, 0, 0, 255);
#endif // WITH_EDITORONLY_DATA
}

void UAnimNotify_effect::Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference)
{
	Super::Notify(MeshComp, Animation, EventReference);

	

	if (EffectTableRowHandle.IsNull()) { return; }
	FEffectTableRow* Data = EffectTableRowHandle.GetRow<FEffectTableRow>(TEXT("Effect"));
	if (!Data) { ensure(false); return; }


	AActor* OwningActor = MeshComp->GetOwner();
	UWeaponChildActorComponent* WeaponChildActorComponent = OwningActor->GetComponentByClass<UWeaponChildActorComponent>();

#if WITH_EDITOR
	if (GIsEditor && OwningActor->GetWorld() != GWorld) { return; }  // 에디터 프리뷰 상태
#endif

	check(WeaponChildActorComponent);
	AActor* Weapon = WeaponChildActorComponent->GetChildActor();
	check(Weapon);
	USkeletalMeshComponent* WeaponSkeletalMeshComponent = Weapon->GetComponentByClass<USkeletalMeshComponent>();
	check(WeaponSkeletalMeshComponent);

	const FTransform MeshTransform = WeaponSkeletalMeshComponent->GetSocketTransform(SocketName);
	FTransform MeshNoScaleTransform;
	MeshNoScaleTransform.SetLocation(MeshTransform.GetLocation());
	MeshNoScaleTransform.SetRotation(MeshTransform.GetRotation());
	const FTransform EffectTransform = Data->EffectTransform * MeshNoScaleTransform;
	MeshComp->GetWorld()->GetSubsystem<UActorPoolSubsystem>()->SpawnEffect(EffectTransform, EffectTableRowHandle);

	// AEffect* Effect = MeshComp->GetWorld()->SpawnActorDeferred<AEffect>(Data->EffectClass, FTransform::Identity, Weapon);
	// Effect->SetData(EffectTableRowHandle);
	// Effect->FinishSpawning(EffectTransform);
	// Effect->Play();

}
