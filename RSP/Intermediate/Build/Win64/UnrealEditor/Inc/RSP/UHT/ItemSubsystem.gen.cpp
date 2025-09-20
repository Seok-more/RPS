// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Subsystem/ItemSubsystem.h"
#include "Runtime/Engine/Classes/Engine/GameInstance.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeItemSubsystem() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
RSP_API UClass* Z_Construct_UClass_UItemSubsystem();
RSP_API UClass* Z_Construct_UClass_UItemSubsystem_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UItemSubsystem
void UItemSubsystem::StaticRegisterNativesUItemSubsystem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UItemSubsystem);
UClass* Z_Construct_UClass_UItemSubsystem_NoRegister()
{
	return UItemSubsystem::StaticClass();
}
struct Z_Construct_UClass_UItemSubsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Subsystem/ItemSubsystem.h" },
		{ "ModuleRelativePath", "Subsystem/ItemSubsystem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UItemSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UItemSubsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UItemSubsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UItemSubsystem_Statics::ClassParams = {
	&UItemSubsystem::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UItemSubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UItemSubsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UItemSubsystem()
{
	if (!Z_Registration_Info_UClass_UItemSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UItemSubsystem.OuterSingleton, Z_Construct_UClass_UItemSubsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UItemSubsystem.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UItemSubsystem>()
{
	return UItemSubsystem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UItemSubsystem);
UItemSubsystem::~UItemSubsystem() {}
// End Class UItemSubsystem

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ItemSubsystem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UItemSubsystem, UItemSubsystem::StaticClass, TEXT("UItemSubsystem"), &Z_Registration_Info_UClass_UItemSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UItemSubsystem), 3640849859U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ItemSubsystem_h_809885590(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ItemSubsystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ItemSubsystem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
