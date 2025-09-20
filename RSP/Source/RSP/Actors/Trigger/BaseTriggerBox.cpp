// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/Trigger/BaseTriggerBox.h"
#include "Components/BoxComponent.h"


ABaseTriggerBox::ABaseTriggerBox(const FObjectInitializer& ObjectInitializer)
	:Super(ObjectInitializer.SetDefaultSubobjectClass<UBoxComponent>(TEXT("ActiveCollisionComponent")))
{
	ActiveCollisionComponent = CreateDefaultSubobject<UShapeComponent>(TEXT("ActiveCollisionComponent"));

	ActiveCollisionComponent->SetupAttachment(RootComponent);

	ActiveCollisionComponent->SetCollisionProfileName(TEXT("Trigger"));

	UShapeComponent* ShapeComponent = GetCollisionComponent();

	ShapeComponent->OnComponentBeginOverlap.AddDynamic(this, &ThisClass::OnTriggered);
	ActiveCollisionComponent->OnComponentBeginOverlap.AddDynamic(this, &ThisClass::OnActivated);
	ActiveCollisionComponent->OnComponentEndOverlap.AddDynamic(this, &ThisClass::OnDeactivated);

}

void ABaseTriggerBox::BeginPlay()
{
	Super::BeginPlay();

}

void ABaseTriggerBox::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);
	UClass* ActorClass = ActorToSpawn.LoadSynchronous();

	if (SpawnedActor && SpawnedActor->GetClass() != ActorClass)
	{
		SpawnedActor->Destroy();
		SpawnedActor = nullptr;
	}

	if (ActorClass)
	{
		const bool bInterface = ActorClass->ImplementsInterface(UTriggerInterface::StaticClass());

		// if (!bInterface)
		// {
		// 	ensureAlwaysMsgf(false, TEXT("%s is not ImplementsInterface"), *ActorToSpawn->GetName());
		// 	ActorToSpawn = nullptr;
		// }

		if (bInterface && !SpawnedActor)
		{
			FActorSpawnParameters ActorSpawnParameters;
			//ActorSpawnParameters.ObjectFlags = RF_Transient; // 저장 안한다 키워드
			ActorSpawnParameters.Owner = this;
			SpawnedActor = GetWorld()->SpawnActor<AActor>(ActorClass, ActorSpawnParameters);
			SpawnedActor->AttachToActor(this, FAttachmentTransformRules::KeepRelativeTransform);

			UpdateBoxExtent();
		}
		UpdateBoxExtent();

	}
}

void ABaseTriggerBox::Destroyed()
{
	if (SpawnedActor)
	{ 
		SpawnedActor->Destroy(); 
		SpawnedActor = nullptr;
	}
}

void ABaseTriggerBox::UpdateBoxExtent()
{
	if (UBoxComponent* BoxComponent = Cast<UBoxComponent>(GetCollisionComponent()))
	{
		UStaticMeshComponent* StaticMeshComponent = SpawnedActor->GetComponentByClass<UStaticMeshComponent>();

		if (StaticMeshComponent)
		{
			if (UStaticMesh* StaticMesh = StaticMeshComponent->GetStaticMesh())
			{
				const FBoxSphereBounds BoxSphereBounds = StaticMesh->GetBounds();
				const FVector Scale3D = StaticMeshComponent->GetRelativeScale3D();
				const FVector NewBoxExtent = BoxSphereBounds.BoxExtent * Scale3D;
				BoxComponent->InitBoxExtent(NewBoxExtent);

				const FVector NewLocation = -BoxSphereBounds.Origin;
				StaticMeshComponent->SetRelativeLocation(NewLocation);
				
			}
			else { ensure(false); }
		}
		else { ensure(false); }
	}
	else { ensure(false); }


	if (UBoxComponent* BoxComponent = Cast<UBoxComponent>(ActiveCollisionComponent))
	{
		UBoxComponent* RootBoxComponent = Cast<UBoxComponent>(GetCollisionComponent());
		if (RootBoxComponent)
		{
			const FVector BoxExtent = BoxComponent->GetUnscaledBoxExtent();
			const FVector CDOBoxExtent = GetDefault<UBoxComponent>()->GetUnscaledBoxExtent();
			if (BoxExtent.Equals(CDOBoxExtent))
			{
				const FVector TargetExtent = RootBoxComponent->GetUnscaledBoxExtent() * 5.f;
				BoxComponent->InitBoxExtent(TargetExtent);
			}
		}
	}
	else { ensure(false); }


}

void ABaseTriggerBox::OnActivated(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (!SpawnedActor) { return; }

	ITriggerInterface::Execute_OnActive(SpawnedActor, OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult);

}

void ABaseTriggerBox::OnDeactivated(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	if (!SpawnedActor) { return; }

	ITriggerInterface::Execute_OnDeactive(SpawnedActor, OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex);

}

void ABaseTriggerBox::OnTriggered(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (!SpawnedActor) { return; }

	ITriggerInterface::Execute_OnTrigger(SpawnedActor, OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult);
}
