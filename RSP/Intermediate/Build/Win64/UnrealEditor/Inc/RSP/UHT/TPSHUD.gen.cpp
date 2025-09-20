// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/TPS/TPSHUD.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTPSHUD() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AHUD();
RSP_API UClass* Z_Construct_UClass_ATPSHUD();
RSP_API UClass* Z_Construct_UClass_ATPSHUD_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class ATPSHUD
void ATPSHUD::StaticRegisterNativesATPSHUD()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATPSHUD);
UClass* Z_Construct_UClass_ATPSHUD_NoRegister()
{
	return ATPSHUD::StaticClass();
}
struct Z_Construct_UClass_ATPSHUD_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "TPS/TPSHUD.h" },
		{ "ModuleRelativePath", "TPS/TPSHUD.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATPSHUD>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATPSHUD_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AHUD,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATPSHUD_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATPSHUD_Statics::ClassParams = {
	&ATPSHUD::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATPSHUD_Statics::Class_MetaDataParams), Z_Construct_UClass_ATPSHUD_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATPSHUD()
{
	if (!Z_Registration_Info_UClass_ATPSHUD.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATPSHUD.OuterSingleton, Z_Construct_UClass_ATPSHUD_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATPSHUD.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<ATPSHUD>()
{
	return ATPSHUD::StaticClass();
}
ATPSHUD::ATPSHUD(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATPSHUD);
ATPSHUD::~ATPSHUD() {}
// End Class ATPSHUD

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATPSHUD, ATPSHUD::StaticClass, TEXT("ATPSHUD"), &Z_Registration_Info_UClass_ATPSHUD, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATPSHUD), 3752747976U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_425987081(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
