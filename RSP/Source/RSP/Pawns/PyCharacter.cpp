// Fill out your copyright notice in the Description page of Project Settings.


#include "Pawns/PyCharacter.h"
#include "Pawns/PyCharacterMovementComponent.h"
#include "Utils/Utils.h"
#include "GameFramework/PyPlayerController.h"



UPyCharacterDA::UPyCharacterDA()
{
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> Object(TEXT("/Script/Engine.SkeletalMesh'/Game/ControlRig/Characters/Mannequins/Meshes/SKM_Manny.SKM_Manny'"));
	check(Object.Object);
	SkeletalMesh = Object.Object;

	{
		const FVector Vector = FVector(0.0, 0.0, -90.0);
		const FRotator Rotator = FRotator(0.0, -90.0, 0.0);
		SkeletalMeshTransform = FTransform(Rotator, Vector, FVector::OneVector);
	}

	{
		const FRotator Rotation = FRotator(0., 90.0, 0.);
		const FVector Translation = FVector(0., 0., 90.0);
		SpringArmTransform = FTransform(Rotation, Translation, FVector::OneVector);
	}

}


// Sets default values                                                                                
APyCharacter::APyCharacter(const FObjectInitializer& ObjectInitializer)
:Super(ObjectInitializer.SetDefaultSubobjectClass<UPyCharacterMovementComponent>(Super::CharacterMovementComponentName))
{
	PrimaryActorTick.bCanEverTick = true;
	GetCapsuleComponent()->SetCollisionProfileName(CollisionProfileName::Player);

	SpringArm = CreateDefaultSubobject<USoftWheelSpringArmComponent>(TEXT("SpringArm"));
	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Weapon = CreateDefaultSubobject<UWeaponChildActorComponent>(TEXT("Weapon"));

	{
		SpringArm->SetupAttachment(GetMesh());
		SpringArm->ProbeSize = 5.0;
		SpringArm->bUsePawnControlRotation = true;
		SpringArm->bInheritRoll = false;
		SpringArm->SetMinMaxTargetLength(200.f, SpringArm->GetMaxTargetArmLength());
	}

	{
		Camera->SetupAttachment(SpringArm);
		Weapon->SetupAttachment(GetMesh(), SocketName::Weapon); // 요기잉네

		bUseControllerRotationYaw = false;
	}
	
	

}

// Called when the game starts or when spawned
void APyCharacter::BeginPlay()
{
	Super::BeginPlay();

}

void APyCharacter::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);

	if (PyCharacterDA)
	{
		UpdateDataAsset();
	}

}

void APyCharacter::UpdateDataAsset()
{
	if (!PyCharacterDA) { return; }

	{	// About movement
		UCharacterMovementComponent* Movement = GetCharacterMovement();
		Movement->RotationRate = PyCharacterDA->RotationRate;
		Movement->bOrientRotationToMovement = PyCharacterDA->bOrientRotationToMovement;
		Movement->GetNavAgentPropertiesRef().bCanCrouch = PyCharacterDA->bCanCrouch;


		const float NewCapsuleHalfHeight = PyCharacterDA->CapsuleHeightHalf * 0.5f;
		Movement->SetCrouchedHalfHeight(NewCapsuleHalfHeight);

		// &A 그냥 이렇게 했어도 되었는데 아오
		//if (bIsCharging)
		//{
		//	const float NewCapsuleHalfHeight = PyCharacterDA->CapsuleHeightHalf;
		//	Movement->SetCrouchedHalfHeight(NewCapsuleHalfHeight);
		//}
		//else
		//{
		//	const float NewCapsuleHalfHeight = PyCharacterDA->CapsuleHeightHalf * 0.5f;
		//	Movement->SetCrouchedHalfHeight(NewCapsuleHalfHeight);
		//}
		
	}

	{	// About capsulecomponent
		UCapsuleComponent* Capsule = GetCapsuleComponent();
		if (!FMath::IsNearlyEqual(Capsule->GetUnscaledCapsuleHalfHeight(), PyCharacterDA->CapsuleHeightHalf))
		{
			Capsule->SetCapsuleHalfHeight(PyCharacterDA->CapsuleHeightHalf, false);
		}
	}

	{	// About SkeletalMesh
		USkeletalMeshComponent* SkeletalMeshComponent = GetMesh();
		SkeletalMeshComponent->SetSkeletalMesh(PyCharacterDA->SkeletalMesh);
		SkeletalMeshComponent->SetRelativeTransform(PyCharacterDA->SkeletalMeshTransform);
		SkeletalMeshComponent->SetAnimClass(PyCharacterDA->AnimClass);
	}

	{	// About SpringArm
		SpringArm->SetRelativeTransform(PyCharacterDA->SpringArmTransform);
	}


}

// Called every frame
void APyCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (bIsCharging)
	{
		CurrentTime = GetWorld()->GetTimeSeconds();
		//UE_LOG(LogTemp, Warning, TEXT(" %f"), CurrentTime);

		CrouchDuration = FMath::Clamp((CurrentTime - CrouchStartTime), 0.0f, 1.0f);

		if (OriginSpeed == 0)
		{
			GetCharacterMovement()->MaxWalkSpeedCrouched = 100.0f;
		}
		else
		{
			float NewSpeed = FMath::Clamp(FMath::Lerp(OriginSpeed, 100.0f, CrouchDuration), 0, OriginSpeed);
			GetCharacterMovement()->MaxWalkSpeedCrouched = NewSpeed;
			UE_LOG(LogTemp, Warning, TEXT("Crouch Speed: %f"), NewSpeed);
		}
	
	}


}

// Called to bind functionality to input
void APyCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void APyCharacter::OnStartCrouch(float HeightAdjust, float ScaledHeightAdjust)
{
	RecalculateBaseEyeHeight();

	FVector& MeshRelativeLocation = GetMesh()->GetRelativeLocation_DirectMutable();

	// 차지 중에 메쉬가 올라가는 현상 고침
	if (!bIsCharging)
	{
		MeshRelativeLocation.Z = PyCharacterDA->SkeletalMeshTransform.GetLocation().Z + HeightAdjust;
		BaseTranslationOffset.Z = MeshRelativeLocation.Z;
	}
	

	K2_OnStartCrouch(HeightAdjust, ScaledHeightAdjust);

}

void APyCharacter::OnEndCrouch(float HeightAdjust, float ScaledHeightAdjust)
{
	RecalculateBaseEyeHeight();

	FVector& MeshRelativeLocation = GetMesh()->GetRelativeLocation_DirectMutable();

	// 차지 중에 메쉬가 올라가는 현상 고침
	if (!bIsCharging)
	{
		MeshRelativeLocation.Z = PyCharacterDA->SkeletalMeshTransform.GetLocation().Z;
		BaseTranslationOffset.Z = MeshRelativeLocation.Z;
	}
	

	K2_OnEndCrouch(HeightAdjust, ScaledHeightAdjust);
}

void APyCharacter::Landed(const FHitResult& Hit)
 {
	// 점프높이 초기화

	Super::Landed(Hit);
	UE_LOG(LogTemp, Log, TEXT("Landed"));
	GetCharacterMovement()->JumpZVelocity = 420.0f;

	// 여기 안들어옴
	if (bIsCharging)
	{
		UE_LOG(LogTemp, Log, TEXT("@@@@@@@@@@@@@@@@@@@@@@@@@@"));
		APyPlayerController* PyPlayerController = Cast<APyPlayerController>(GetController());
		CrouchCharged(PyPlayerController->ChargeStartTime, PyPlayerController->CurrentSpeed);
	}
}


void APyCharacter::CrouchCharged(float StartTime, float CurrentSpeed)
{
	CrouchStartTime = StartTime;
	OriginSpeed = CurrentSpeed;

	UE_LOG(LogTemp, Log, TEXT("CrouchCharged"));
	bIsCharging = true;

	GetCharacterMovement()->MaxWalkSpeedCrouched = CurrentSpeed;
	
	UPyCharacterMovementComponent* ChargeCharacterMovement = Cast<UPyCharacterMovementComponent>(GetCharacterMovement());
	ChargeCharacterMovement->bIsCharged = true;

	Super::Crouch();
}

void APyCharacter::JumpCharged(float Duration)
{
	UPyCharacterMovementComponent* ChargeCharacterMovement = Cast<UPyCharacterMovementComponent>(GetCharacterMovement());

	if (GetCharacterMovement()->IsCrouching())
	{
		UnCrouch();

		if (ChargeCharacterMovement->bIsCharged)
		{
			ChargeCharacterMovement->bIsCharged = false;
		}

		bIsCharging = false;
		GetCharacterMovement()->MaxWalkSpeedCrouched = 300.0;
	}
	
	
	float high = GetCharacterMovement()->JumpZVelocity *= (Duration + 1);
	UE_LOG(LogTemp, Warning, TEXT("ChargedJump: %f"), high);
	
	Super::Jump();
}

bool APyCharacter::CanJumpInternal_Implementation() const
{
	return JumpIsAllowedInternal();;
}

