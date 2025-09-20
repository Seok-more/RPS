// Fill out your copyright notice in the Description page of Project Settings.


#include "Animation/Notify/AnimNotify_SpawnProjectile.h"
#include "Actors/Projectile/Projectile.h"
#include "Actors/Weapon/Gun.h"
#include "Components/WeaponChildActorComponent.h"
#include "Kismet/KismetMathLibrary.h"
#include "Utils/Utils.h"

UAnimNotify_SpawnProjectile::UAnimNotify_SpawnProjectile()
{
#if WITH_EDITORONLY_DATA
	NotifyColor = FColor(0, 255, 0, 255);
#endif // WITH_EDITORONLY_DATA
}

void UAnimNotify_SpawnProjectile::Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference)
{
	Super::Notify(MeshComp, Animation, EventReference);

#if WITH_EDITOR
	if (GIsEditor && MeshComp->GetWorld() != GWorld){ return; } // 에디터 프리뷰 상태
#endif
	APawn* OwningPawn = Cast<APawn>(MeshComp->GetOwner());
	check(OwningPawn);
	 
	UWeaponChildActorComponent* WeaponChildActorComponent = OwningPawn->GetComponentByClass<UWeaponChildActorComponent>();
	check(WeaponChildActorComponent);
	AActor* WeaponActor = WeaponChildActorComponent->GetChildActor();
	check(WeaponActor);

	USkeletalMeshComponent* WeaponSkeletalMeshComponent = WeaponActor->GetComponentByClass<USkeletalMeshComponent>();
	check(WeaponSkeletalMeshComponent);
	const FVector WeaponSocketLocation = WeaponSkeletalMeshComponent->GetSocketLocation(SocketName::Socket);

#if WITH_EDITOR
	USkeletalMeshSocket const* SkeletalMeshSocket = WeaponSkeletalMeshComponent->GetSocketByName(SocketName::Socket);
	check(SkeletalMeshSocket);
#endif

	FRotator ProjectileRotator = FRotator::ZeroRotator;

	bool bIsPlayer = false;
	if (UCameraComponent* CameraComponent = OwningPawn->GetComponentByClass<UCameraComponent>())
	{
		bIsPlayer = true;
		ProjectileRotator = GetPlayerProjectileRotation(WeaponSocketLocation, CameraComponent);
	}
	else
	{
		// 카메라 미구현
		check(false);
	}

	AGun* GunActor = Cast<AGun>(WeaponActor);
	check(GunActor);

	const FGunTableRow* GunTableRow = GunActor->GetGunTableRow();
	const FProjectileTableRow* ProjectileTableRow = GunTableRow->ProjectileRowHandle.GetRow<FProjectileTableRow>(TEXT("Projectile"));
	check(ProjectileTableRow);

	UWorld* World = OwningPawn->GetWorld();
	AProjectile* Projectile = World->SpawnActorDeferred<AProjectile>(ProjectileTableRow->ProjectileClass, FTransform::Identity, OwningPawn);

	Projectile->SetInstigator(OwningPawn);
	Projectile->SetData(GunTableRow->ProjectileRowHandle);

	FTransform NewTransform;
	NewTransform.SetLocation(WeaponSocketLocation);
	NewTransform.SetRotation(ProjectileRotator.Quaternion());
	Projectile->FinishSpawning(NewTransform);


}

FRotator UAnimNotify_SpawnProjectile::GetPlayerProjectileRotation(const FVector& InProjectileSpawnLocation, UCameraComponent* InCameraComponent)
{
	const FVector CameraForwardVector = InCameraComponent->GetForwardVector();
	const FVector DestinationLocation = InCameraComponent->GetComponentLocation() + CameraForwardVector * 10000.0;
	FRotator Rotator = UKismetMathLibrary::FindLookAtRotation(InProjectileSpawnLocation, DestinationLocation);
	return Rotator;
}
