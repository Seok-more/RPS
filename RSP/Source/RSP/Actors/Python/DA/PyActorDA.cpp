// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/Python/DA/PyActorDA.h"

#if WITH_EDITOR
void UPyActorDA::PreEditChange(FProperty* PropertyAboutToChange)
{
	Super::PreEditChange(PropertyAboutToChange);
	const FString PropertyName = PropertyAboutToChange->GetName();
	if (PropertyName == GET_MEMBER_NAME_CHECKED(ThisClass, BodyMesh))
	{
		if (BodyMesh->bAllowCPUAccess)
		{
			BodyMesh->bAllowCPUAccess = false;
		}
	}
}
void UPyActorDA::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	
	Super::PostEditChangeProperty(PropertyChangedEvent);
	bool bNotify = true;

	if (bNotify)
	{
		OnPyActorDAChanged.Broadcast();
	}
}
#endif