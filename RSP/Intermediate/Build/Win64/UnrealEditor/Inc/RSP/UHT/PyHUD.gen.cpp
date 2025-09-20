// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/GameMode/PyHUD.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyHUD() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AHUD();
RSP_API UClass* Z_Construct_UClass_APyHUD();
RSP_API UClass* Z_Construct_UClass_APyHUD_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class APyHUD Function OnGameClear
struct Z_Construct_UFunction_APyHUD_OnGameClear_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/GameMode/PyHUD.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APyHUD_OnGameClear_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APyHUD, nullptr, "OnGameClear", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APyHUD_OnGameClear_Statics::Function_MetaDataParams), Z_Construct_UFunction_APyHUD_OnGameClear_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_APyHUD_OnGameClear()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APyHUD_OnGameClear_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APyHUD::execOnGameClear)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnGameClear();
	P_NATIVE_END;
}
// End Class APyHUD Function OnGameClear

// Begin Class APyHUD
void APyHUD::StaticRegisterNativesAPyHUD()
{
	UClass* Class = APyHUD::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnGameClear", &APyHUD::execOnGameClear },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyHUD);
UClass* Z_Construct_UClass_APyHUD_NoRegister()
{
	return APyHUD::StaticClass();
}
struct Z_Construct_UClass_APyHUD_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "Actors/GameMode/PyHUD.h" },
		{ "ModuleRelativePath", "Actors/GameMode/PyHUD.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_APyHUD_OnGameClear, "OnGameClear" }, // 4292435669
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyHUD>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_APyHUD_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AHUD,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyHUD_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyHUD_Statics::ClassParams = {
	&APyHUD::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyHUD_Statics::Class_MetaDataParams), Z_Construct_UClass_APyHUD_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyHUD()
{
	if (!Z_Registration_Info_UClass_APyHUD.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyHUD.OuterSingleton, Z_Construct_UClass_APyHUD_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyHUD.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyHUD>()
{
	return APyHUD::StaticClass();
}
APyHUD::APyHUD(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyHUD);
APyHUD::~APyHUD() {}
// End Class APyHUD

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APyHUD, APyHUD::StaticClass, TEXT("APyHUD"), &Z_Registration_Info_UClass_APyHUD, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyHUD), 2848961441U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_1305276734(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
