// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/GameFramework/PyPlayerCameraManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyPlayerCameraManager() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerCameraManager();
RSP_API UClass* Z_Construct_UClass_APyPlayerCameraManager();
RSP_API UClass* Z_Construct_UClass_APyPlayerCameraManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class APyPlayerCameraManager
void APyPlayerCameraManager::StaticRegisterNativesAPyPlayerCameraManager()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyPlayerCameraManager);
UClass* Z_Construct_UClass_APyPlayerCameraManager_NoRegister()
{
	return APyPlayerCameraManager::StaticClass();
}
struct Z_Construct_UClass_APyPlayerCameraManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "GameFramework/PyPlayerCameraManager.h" },
		{ "ModuleRelativePath", "GameFramework/PyPlayerCameraManager.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyPlayerCameraManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_APyPlayerCameraManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerCameraManager,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerCameraManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyPlayerCameraManager_Statics::ClassParams = {
	&APyPlayerCameraManager::StaticClass,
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
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerCameraManager_Statics::Class_MetaDataParams), Z_Construct_UClass_APyPlayerCameraManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyPlayerCameraManager()
{
	if (!Z_Registration_Info_UClass_APyPlayerCameraManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyPlayerCameraManager.OuterSingleton, Z_Construct_UClass_APyPlayerCameraManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyPlayerCameraManager.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyPlayerCameraManager>()
{
	return APyPlayerCameraManager::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyPlayerCameraManager);
APyPlayerCameraManager::~APyPlayerCameraManager() {}
// End Class APyPlayerCameraManager

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerCameraManager_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APyPlayerCameraManager, APyPlayerCameraManager::StaticClass, TEXT("APyPlayerCameraManager"), &Z_Registration_Info_UClass_APyPlayerCameraManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyPlayerCameraManager), 3742242511U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerCameraManager_h_1647583762(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerCameraManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerCameraManager_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
