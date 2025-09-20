// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/Python/PyActor.h"
#include "Thread/PyRunnableClass.h"
#include "IPythonScriptPlugin.h"


// Sets default values
APyActor::APyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Body = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Body"));
	Body->SetupAttachment(RootComponent);

}

void APyActor::SetPyActorDA(UPyActorDA* InData)
{
	PyActorDA = InData;
	OnConstruction(GetActorTransform());
}

// Called when the game starts or when spawned
void APyActor::BeginPlay()
{
	Super::BeginPlay();

	// Thread생성****************************
	PyRunnable = new FPyRunnableClass();
	Py_CallProcess(); // 파이썬 파일 열기

}

void APyActor::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);

	if (PyActorDA)
	{

#if WITH_EDITOR
		PyActorDAUpdateHandle = PyActorDA->OnPyActorDAChanged.AddUObject(this, &ThisClass::UpdateDataAsset);
#endif
		UpdateDataAsset();
	}


}

void APyActor::Destroyed()
{
	
	Super::Destroyed();
	
}

void APyActor::UpdateDataAsset()
{
	if (!PyActorDA) { return; }
	Body->SetStaticMesh(PyActorDA->BodyMesh);
	Body->SetRelativeScale3D(PyActorDA->BodyScale3D);
	Body->SetMaterial(0, PyActorDA->BodyMaterial);

	PyActorDA->BodyMesh->bAllowCPUAccess = true;
}

void APyActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);
	UE_LOG(LogTemp, Warning, TEXT("end play"));

	PyRunnable->bIsRunning = false;

}

// Called every frame
void APyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


void APyActor::Py_CallProcess() // 얘를 어따 둬야하나
{
	// .py path
	
	FString PythonScriptPath = FPaths::ConvertRelativePathToFull(FPaths::ProjectDir() / TEXT("Python/Rock-Paper-Scissors-Machine-main/single2.py"));
	//FString PythonScriptPath = FPaths::ConvertRelativePathToFull(FPaths::ProjectDir() / TEXT("Python/Rock-Paper-Scissors-Machine-main/single2.exe"));
	UE_LOG(LogTemp, Log, TEXT("Python script : %s"), *PythonScriptPath);
	

	if (FPaths::FileExists(PythonScriptPath))
	{
	
		// Process with exeternal file.exe
		FString PythonRelativePath = TEXT("Binaries/ThirdParty/Python3/Win64/python.exe");
		FString PythonExePath = FPaths::ConvertRelativePathToFull(FPaths::EngineDir(), *PythonRelativePath);

		// FPlatformProcess(자동으로 플랫폼을 맞춰줌)/ FWindowsPlatformProcess(굳이 윈도우로 제한함) / FGenericPlatformProcess : 가장 부모(구체적이지 않아서 objectinitializer에나 씀)
		FProcHandle ProcessHandle = FPlatformProcess::CreateProc(
			*PythonExePath,			
			*PythonScriptPath,		
			true, 
			false,			
			false,			
			nullptr, 
			0, 
			nullptr, 
			nullptr
		);

		if (ProcessHandle.IsValid())
		{
			UE_LOG(LogTemp, Log, TEXT("Python script Proscess is ok"));
		}
		else
		{
			UE_LOG(LogTemp, Warning, TEXT("Python script Proscess is wrong"));
		}

		
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("Python script not found: %s"), *PythonScriptPath);
	}

}

void APyActor::Py_CallEdit()
{
	// .py path

	FString PythonScriptPath = FPaths::ConvertRelativePathToFull(FPaths::ProjectDir() / TEXT("Python/Rock-Paper-Scissors-Machine-main/single.py"));
	UE_LOG(LogTemp, Log, TEXT("Python script : %s"), *PythonScriptPath);


	if (FPaths::FileExists(PythonScriptPath))
	{
		// Execute .py
		FString Command = FString::Printf(TEXT("exec(open('%s').read())"), *PythonScriptPath);
		IPythonScriptPlugin::Get()->ExecPythonCommand(*Command);

		// Call func
		//IPythonScriptPlugin::Get()->ExecPythonCommand(TEXT("test()"));
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("Python script not found: %s"), *PythonScriptPath);
	}
}


#if WITH_EDITOR
void APyActor::PreEditChange(FProperty* PropertyAboutToChange)
{
	Super::PreEditChange(PropertyAboutToChange);
	const FString PropertyName = PropertyAboutToChange->GetName();
	if (PropertyName == GET_MEMBER_NAME_CHECKED(ThisClass, PyActorDA))
	{
		if (PyActorDA)
		{
			PyActorDA->OnPyActorDAChanged.Remove(PyActorDAUpdateHandle);
		}
	}
}
#endif
