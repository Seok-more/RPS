// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/Effect/Effect.h"
#include "Kismet/GameplayStatics.h"
#include "Particles/ParticleSystem.h"
#include "Subsystem/ActorPoolSubsystem.h"


FEffectTableRow::FEffectTableRow()
	: EffectClass(AEffect::StaticClass())
{
}


// Sets default values
AEffect::AEffect()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
	ParticleSystemComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ParticleSystemComponent"));
	ParticleSystemComponent->bAutoActivate = false;
	ParticleSystemComponent->SetupAttachment(DefaultSceneRoot);
	RootComponent = DefaultSceneRoot;
}

void AEffect::Play()
{
	PlaySound();
	PlayParticle();
}

void AEffect::SetData(const FDataTableRowHandle& InDataTableRowHandle)
{
	DataTableRowHandle = InDataTableRowHandle;
	if (DataTableRowHandle.IsNull()) { return; }
	FEffectTableRow* Data = DataTableRowHandle.GetRow<FEffectTableRow>(TEXT("Effect"));
	if (!Data) { ensure(false); return; }

	Sound = Data->Sound;
	VolumeMultiplier = Data->VolumeMultiplier;

	ParticleSystemComponent->SetTemplate(Data->Particle);
	
	SetLifeSpan(5.f);
	

}

// Called when the game starts or when spawned
void AEffect::BeginPlay()
{
	Super::BeginPlay();
	
}

void AEffect::PlaySound()
{

	UGameplayStatics::PlaySoundAtLocation(GetWorld(), Sound, GetActorLocation(), VolumeMultiplier);
}

void AEffect::PlayParticle()
{
	ParticleSystemComponent->ActivateSystem(true);
	//UParticleSystemComponent* ReturnComp = UGameplayStatics::SpawnEmitterAtLocation(GetWorld(), PSTemplate, GetActorTransform());
}

void AEffect::LifeSpanExpired()
{
	UActorPoolSubsystem* ActorPoolSubsystem = GetWorld()->GetSubsystem<UActorPoolSubsystem>();
	ActorPoolSubsystem->ReturnEffect(this);
}

// Called every frame
void AEffect::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
