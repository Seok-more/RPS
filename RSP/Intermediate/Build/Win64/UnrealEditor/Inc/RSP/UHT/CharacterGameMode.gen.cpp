// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/GameFramework/CharacterGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCharacterGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
RSP_API UClass* Z_Construct_UClass_ACharacterGameMode();
RSP_API UClass* Z_Construct_UClass_ACharacterGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class ACharacterGameMode
void ACharacterGameMode::StaticRegisterNativesACharacterGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACharacterGameMode);
UClass* Z_Construct_UClass_ACharacterGameMode_NoRegister()
{
	return ACharacterGameMode::StaticClass();
}
struct Z_Construct_UClass_ACharacterGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "GameFramework/CharacterGameMode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "GameFramework/CharacterGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACharacterGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACharacterGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACharacterGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACharacterGameMode_Statics::ClassParams = {
	&ACharacterGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACharacterGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ACharacterGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACharacterGameMode()
{
	if (!Z_Registration_Info_UClass_ACharacterGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACharacterGameMode.OuterSingleton, Z_Construct_UClass_ACharacterGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACharacterGameMode.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<ACharacterGameMode>()
{
	return ACharacterGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACharacterGameMode);
ACharacterGameMode::~ACharacterGameMode() {}
// End Class ACharacterGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACharacterGameMode, ACharacterGameMode::StaticClass, TEXT("ACharacterGameMode"), &Z_Registration_Info_UClass_ACharacterGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACharacterGameMode), 1392541998U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_1844178384(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
