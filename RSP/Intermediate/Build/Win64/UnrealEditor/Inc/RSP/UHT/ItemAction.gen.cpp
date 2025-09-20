// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Action/Item/ItemAction.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeItemAction() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
RSP_API UClass* Z_Construct_UClass_UItemAction();
RSP_API UClass* Z_Construct_UClass_UItemAction_NoRegister();
RSP_API UClass* Z_Construct_UClass_UItemAction_Weapon();
RSP_API UClass* Z_Construct_UClass_UItemAction_Weapon_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UItemAction
void UItemAction::StaticRegisterNativesUItemAction()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UItemAction);
UClass* Z_Construct_UClass_UItemAction_NoRegister()
{
	return UItemAction::StaticClass();
}
struct Z_Construct_UClass_UItemAction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Action/Item/ItemAction.h" },
		{ "ModuleRelativePath", "Action/Item/ItemAction.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UItemAction>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UItemAction_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UItemAction_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UItemAction_Statics::ClassParams = {
	&UItemAction::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UItemAction_Statics::Class_MetaDataParams), Z_Construct_UClass_UItemAction_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UItemAction()
{
	if (!Z_Registration_Info_UClass_UItemAction.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UItemAction.OuterSingleton, Z_Construct_UClass_UItemAction_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UItemAction.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UItemAction>()
{
	return UItemAction::StaticClass();
}
UItemAction::UItemAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UItemAction);
UItemAction::~UItemAction() {}
// End Class UItemAction

// Begin Class UItemAction_Weapon
void UItemAction_Weapon::StaticRegisterNativesUItemAction_Weapon()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UItemAction_Weapon);
UClass* Z_Construct_UClass_UItemAction_Weapon_NoRegister()
{
	return UItemAction_Weapon::StaticClass();
}
struct Z_Construct_UClass_UItemAction_Weapon_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Action/Item/ItemAction.h" },
		{ "ModuleRelativePath", "Action/Item/ItemAction.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UItemAction_Weapon>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UItemAction_Weapon_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UItemAction,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UItemAction_Weapon_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UItemAction_Weapon_Statics::ClassParams = {
	&UItemAction_Weapon::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UItemAction_Weapon_Statics::Class_MetaDataParams), Z_Construct_UClass_UItemAction_Weapon_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UItemAction_Weapon()
{
	if (!Z_Registration_Info_UClass_UItemAction_Weapon.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UItemAction_Weapon.OuterSingleton, Z_Construct_UClass_UItemAction_Weapon_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UItemAction_Weapon.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UItemAction_Weapon>()
{
	return UItemAction_Weapon::StaticClass();
}
UItemAction_Weapon::UItemAction_Weapon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UItemAction_Weapon);
UItemAction_Weapon::~UItemAction_Weapon() {}
// End Class UItemAction_Weapon

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UItemAction, UItemAction::StaticClass, TEXT("UItemAction"), &Z_Registration_Info_UClass_UItemAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UItemAction), 3319382628U) },
		{ Z_Construct_UClass_UItemAction_Weapon, UItemAction_Weapon::StaticClass, TEXT("UItemAction_Weapon"), &Z_Registration_Info_UClass_UItemAction_Weapon, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UItemAction_Weapon), 2892783433U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_1872477672(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
