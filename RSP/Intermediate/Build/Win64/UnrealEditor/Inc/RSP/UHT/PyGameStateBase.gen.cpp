// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/GameMode/PyGameStateBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyGameStateBase() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameStateBase();
RSP_API UClass* Z_Construct_UClass_APyGameStateBase();
RSP_API UClass* Z_Construct_UClass_APyGameStateBase_NoRegister();
RSP_API UFunction* Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Delegate FOnGameClear
struct Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/GameMode/PyGameStateBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_RSP, nullptr, "OnGameClear__DelegateSignature", "PyGameStateBase", "OnGameClear", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnGameClear_DelegateWrapper(const FMulticastScriptDelegate& OnGameClear)
{
	OnGameClear.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FOnGameClear

// Begin Class APyGameStateBase Function OnCoinDestroyed
struct Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics
{
	struct PyGameStateBase_eventOnCoinDestroyed_Parms
	{
		AActor* DestroyedActor;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/GameMode/PyGameStateBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DestroyedActor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::NewProp_DestroyedActor = { "DestroyedActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PyGameStateBase_eventOnCoinDestroyed_Parms, DestroyedActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::NewProp_DestroyedActor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APyGameStateBase, nullptr, "OnCoinDestroyed", nullptr, nullptr, Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::PropPointers), sizeof(Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::PyGameStateBase_eventOnCoinDestroyed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::Function_MetaDataParams), Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::PyGameStateBase_eventOnCoinDestroyed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APyGameStateBase::execOnCoinDestroyed)
{
	P_GET_OBJECT(AActor,Z_Param_DestroyedActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnCoinDestroyed(Z_Param_DestroyedActor);
	P_NATIVE_END;
}
// End Class APyGameStateBase Function OnCoinDestroyed

// Begin Class APyGameStateBase Function OnLevelTransition
struct Z_Construct_UFunction_APyGameStateBase_OnLevelTransition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/GameMode/PyGameStateBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APyGameStateBase_OnLevelTransition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APyGameStateBase, nullptr, "OnLevelTransition", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APyGameStateBase_OnLevelTransition_Statics::Function_MetaDataParams), Z_Construct_UFunction_APyGameStateBase_OnLevelTransition_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_APyGameStateBase_OnLevelTransition()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APyGameStateBase_OnLevelTransition_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APyGameStateBase::execOnLevelTransition)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnLevelTransition();
	P_NATIVE_END;
}
// End Class APyGameStateBase Function OnLevelTransition

// Begin Class APyGameStateBase
void APyGameStateBase::StaticRegisterNativesAPyGameStateBase()
{
	UClass* Class = APyGameStateBase::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnCoinDestroyed", &APyGameStateBase::execOnCoinDestroyed },
		{ "OnLevelTransition", &APyGameStateBase::execOnLevelTransition },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyGameStateBase);
UClass* Z_Construct_UClass_APyGameStateBase_NoRegister()
{
	return APyGameStateBase::StaticClass();
}
struct Z_Construct_UClass_APyGameStateBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Actors/GameMode/PyGameStateBase.h" },
		{ "ModuleRelativePath", "Actors/GameMode/PyGameStateBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RemainCoin_MetaData[] = {
		{ "Category", "PyGameStateBase" },
		{ "ModuleRelativePath", "Actors/GameMode/PyGameStateBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnGameClear_MetaData[] = {
		{ "ModuleRelativePath", "Actors/GameMode/PyGameStateBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_RemainCoin;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnGameClear;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_APyGameStateBase_OnCoinDestroyed, "OnCoinDestroyed" }, // 457615086
		{ &Z_Construct_UFunction_APyGameStateBase_OnLevelTransition, "OnLevelTransition" }, // 2333353596
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyGameStateBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_APyGameStateBase_Statics::NewProp_RemainCoin = { "RemainCoin", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyGameStateBase, RemainCoin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RemainCoin_MetaData), NewProp_RemainCoin_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_APyGameStateBase_Statics::NewProp_OnGameClear = { "OnGameClear", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::SparseMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyGameStateBase, OnGameClear), Z_Construct_USparseDelegateFunction_RSP_OnGameClear__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnGameClear_MetaData), NewProp_OnGameClear_MetaData) }; // 491371721
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APyGameStateBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyGameStateBase_Statics::NewProp_RemainCoin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyGameStateBase_Statics::NewProp_OnGameClear,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyGameStateBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APyGameStateBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameStateBase,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyGameStateBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyGameStateBase_Statics::ClassParams = {
	&APyGameStateBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_APyGameStateBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_APyGameStateBase_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyGameStateBase_Statics::Class_MetaDataParams), Z_Construct_UClass_APyGameStateBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyGameStateBase()
{
	if (!Z_Registration_Info_UClass_APyGameStateBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyGameStateBase.OuterSingleton, Z_Construct_UClass_APyGameStateBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyGameStateBase.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyGameStateBase>()
{
	return APyGameStateBase::StaticClass();
}
APyGameStateBase::APyGameStateBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyGameStateBase);
APyGameStateBase::~APyGameStateBase() {}
// End Class APyGameStateBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APyGameStateBase, APyGameStateBase::StaticClass, TEXT("APyGameStateBase"), &Z_Registration_Info_UClass_APyGameStateBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyGameStateBase), 3197018378U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_246329568(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
