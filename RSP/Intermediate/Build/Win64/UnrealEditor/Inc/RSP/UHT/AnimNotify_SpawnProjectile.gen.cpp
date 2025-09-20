// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Animation/Notify/AnimNotify_SpawnProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAnimNotify_SpawnProjectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UAnimNotify();
RSP_API UClass* Z_Construct_UClass_UAnimNotify_SpawnProjectile();
RSP_API UClass* Z_Construct_UClass_UAnimNotify_SpawnProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UAnimNotify_SpawnProjectile
void UAnimNotify_SpawnProjectile::StaticRegisterNativesUAnimNotify_SpawnProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAnimNotify_SpawnProjectile);
UClass* Z_Construct_UClass_UAnimNotify_SpawnProjectile_NoRegister()
{
	return UAnimNotify_SpawnProjectile::StaticClass();
}
struct Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Object" },
		{ "IncludePath", "Animation/Notify/AnimNotify_SpawnProjectile.h" },
		{ "ModuleRelativePath", "Animation/Notify/AnimNotify_SpawnProjectile.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimNotify_SpawnProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimNotify,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics::ClassParams = {
	&UAnimNotify_SpawnProjectile::StaticClass,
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
	0x001120A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimNotify_SpawnProjectile()
{
	if (!Z_Registration_Info_UClass_UAnimNotify_SpawnProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimNotify_SpawnProjectile.OuterSingleton, Z_Construct_UClass_UAnimNotify_SpawnProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimNotify_SpawnProjectile.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UAnimNotify_SpawnProjectile>()
{
	return UAnimNotify_SpawnProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimNotify_SpawnProjectile);
UAnimNotify_SpawnProjectile::~UAnimNotify_SpawnProjectile() {}
// End Class UAnimNotify_SpawnProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Animation_Notify_AnimNotify_SpawnProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAnimNotify_SpawnProjectile, UAnimNotify_SpawnProjectile::StaticClass, TEXT("UAnimNotify_SpawnProjectile"), &Z_Registration_Info_UClass_UAnimNotify_SpawnProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimNotify_SpawnProjectile), 3800412345U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Animation_Notify_AnimNotify_SpawnProjectile_h_816086110(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Animation_Notify_AnimNotify_SpawnProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Animation_Notify_AnimNotify_SpawnProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
