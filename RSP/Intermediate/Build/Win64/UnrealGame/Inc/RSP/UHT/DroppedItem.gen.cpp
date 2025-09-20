// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/Item/DroppedItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDroppedItem() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
RSP_API UClass* Z_Construct_UClass_ADroppedItem();
RSP_API UClass* Z_Construct_UClass_ADroppedItem_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class ADroppedItem
void ADroppedItem::StaticRegisterNativesADroppedItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ADroppedItem);
UClass* Z_Construct_UClass_ADroppedItem_NoRegister()
{
	return ADroppedItem::StaticClass();
}
struct Z_Construct_UClass_ADroppedItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Actors/Item/DroppedItem.h" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADroppedItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ADroppedItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADroppedItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADroppedItem_Statics::ClassParams = {
	&ADroppedItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADroppedItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ADroppedItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADroppedItem()
{
	if (!Z_Registration_Info_UClass_ADroppedItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADroppedItem.OuterSingleton, Z_Construct_UClass_ADroppedItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADroppedItem.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<ADroppedItem>()
{
	return ADroppedItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADroppedItem);
ADroppedItem::~ADroppedItem() {}
// End Class ADroppedItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_KDT3D_JSM_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADroppedItem, ADroppedItem::StaticClass, TEXT("ADroppedItem"), &Z_Registration_Info_UClass_ADroppedItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADroppedItem), 3464523597U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_KDT3D_JSM_RSP_Source_RSP_Actors_Item_DroppedItem_h_408222777(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_KDT3D_JSM_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_KDT3D_JSM_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
