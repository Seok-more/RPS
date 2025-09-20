// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/TPS/PyPlayerController_TPS.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyPlayerController_TPS() {}

// Begin Cross Module References
RSP_API UClass* Z_Construct_UClass_APyPlayerController();
RSP_API UClass* Z_Construct_UClass_APyPlayerController_TPS();
RSP_API UClass* Z_Construct_UClass_APyPlayerController_TPS_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class APyPlayerController_TPS
void APyPlayerController_TPS::StaticRegisterNativesAPyPlayerController_TPS()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyPlayerController_TPS);
UClass* Z_Construct_UClass_APyPlayerController_TPS_NoRegister()
{
	return APyPlayerController_TPS::StaticClass();
}
struct Z_Construct_UClass_APyPlayerController_TPS_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "TPS/PyPlayerController_TPS.h" },
		{ "ModuleRelativePath", "TPS/PyPlayerController_TPS.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyPlayerController_TPS>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_APyPlayerController_TPS_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APyPlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerController_TPS_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyPlayerController_TPS_Statics::ClassParams = {
	&APyPlayerController_TPS::StaticClass,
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
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerController_TPS_Statics::Class_MetaDataParams), Z_Construct_UClass_APyPlayerController_TPS_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyPlayerController_TPS()
{
	if (!Z_Registration_Info_UClass_APyPlayerController_TPS.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyPlayerController_TPS.OuterSingleton, Z_Construct_UClass_APyPlayerController_TPS_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyPlayerController_TPS.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyPlayerController_TPS>()
{
	return APyPlayerController_TPS::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyPlayerController_TPS);
APyPlayerController_TPS::~APyPlayerController_TPS() {}
// End Class APyPlayerController_TPS

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_PyPlayerController_TPS_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APyPlayerController_TPS, APyPlayerController_TPS::StaticClass, TEXT("APyPlayerController_TPS"), &Z_Registration_Info_UClass_APyPlayerController_TPS, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyPlayerController_TPS), 2677291432U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_PyPlayerController_TPS_h_2073481372(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_PyPlayerController_TPS_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_PyPlayerController_TPS_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
