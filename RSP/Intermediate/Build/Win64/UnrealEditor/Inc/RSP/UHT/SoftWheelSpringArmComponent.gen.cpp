// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/GameFramework/Component/SoftWheelSpringArmComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSoftWheelSpringArmComponent() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_USpringArmComponent();
RSP_API UClass* Z_Construct_UClass_USoftWheelSpringArmComponent();
RSP_API UClass* Z_Construct_UClass_USoftWheelSpringArmComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class USoftWheelSpringArmComponent Function OnZoom
struct Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics
{
	struct SoftWheelSpringArmComponent_eventOnZoom_Parms
	{
		float ActionValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "GameFramework/Component/SoftWheelSpringArmComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActionValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ActionValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::NewProp_ActionValue = { "ActionValue", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoftWheelSpringArmComponent_eventOnZoom_Parms, ActionValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActionValue_MetaData), NewProp_ActionValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::NewProp_ActionValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_USoftWheelSpringArmComponent, nullptr, "OnZoom", nullptr, nullptr, Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::PropPointers), sizeof(Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::SoftWheelSpringArmComponent_eventOnZoom_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::Function_MetaDataParams), Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::SoftWheelSpringArmComponent_eventOnZoom_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USoftWheelSpringArmComponent::execOnZoom)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ActionValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnZoom(Z_Param_ActionValue);
	P_NATIVE_END;
}
// End Class USoftWheelSpringArmComponent Function OnZoom

// Begin Class USoftWheelSpringArmComponent Function SetDesiredZoom
struct Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics
{
	struct SoftWheelSpringArmComponent_eventSetDesiredZoom_Parms
	{
		float ActionValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "GameFramework/Component/SoftWheelSpringArmComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActionValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ActionValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::NewProp_ActionValue = { "ActionValue", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoftWheelSpringArmComponent_eventSetDesiredZoom_Parms, ActionValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActionValue_MetaData), NewProp_ActionValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::NewProp_ActionValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_USoftWheelSpringArmComponent, nullptr, "SetDesiredZoom", nullptr, nullptr, Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::PropPointers), sizeof(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::SoftWheelSpringArmComponent_eventSetDesiredZoom_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::Function_MetaDataParams), Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::SoftWheelSpringArmComponent_eventSetDesiredZoom_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USoftWheelSpringArmComponent::execSetDesiredZoom)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ActionValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetDesiredZoom(Z_Param_ActionValue);
	P_NATIVE_END;
}
// End Class USoftWheelSpringArmComponent Function SetDesiredZoom

// Begin Class USoftWheelSpringArmComponent Function SetMinMaxTargetLength
struct Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics
{
	struct SoftWheelSpringArmComponent_eventSetMinMaxTargetLength_Parms
	{
		float MinLength;
		float MaxLength;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "GameFramework/Component/SoftWheelSpringArmComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinLength_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxLength_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinLength;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxLength;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::NewProp_MinLength = { "MinLength", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoftWheelSpringArmComponent_eventSetMinMaxTargetLength_Parms, MinLength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinLength_MetaData), NewProp_MinLength_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::NewProp_MaxLength = { "MaxLength", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoftWheelSpringArmComponent_eventSetMinMaxTargetLength_Parms, MaxLength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxLength_MetaData), NewProp_MaxLength_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::NewProp_MinLength,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::NewProp_MaxLength,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_USoftWheelSpringArmComponent, nullptr, "SetMinMaxTargetLength", nullptr, nullptr, Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::PropPointers), sizeof(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::SoftWheelSpringArmComponent_eventSetMinMaxTargetLength_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::Function_MetaDataParams), Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::SoftWheelSpringArmComponent_eventSetMinMaxTargetLength_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USoftWheelSpringArmComponent::execSetMinMaxTargetLength)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MinLength);
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxLength);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMinMaxTargetLength(Z_Param_MinLength,Z_Param_MaxLength);
	P_NATIVE_END;
}
// End Class USoftWheelSpringArmComponent Function SetMinMaxTargetLength

// Begin Class USoftWheelSpringArmComponent
void USoftWheelSpringArmComponent::StaticRegisterNativesUSoftWheelSpringArmComponent()
{
	UClass* Class = USoftWheelSpringArmComponent::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnZoom", &USoftWheelSpringArmComponent::execOnZoom },
		{ "SetDesiredZoom", &USoftWheelSpringArmComponent::execSetDesiredZoom },
		{ "SetMinMaxTargetLength", &USoftWheelSpringArmComponent::execSetMinMaxTargetLength },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(USoftWheelSpringArmComponent);
UClass* Z_Construct_UClass_USoftWheelSpringArmComponent_NoRegister()
{
	return USoftWheelSpringArmComponent::StaticClass();
}
struct Z_Construct_UClass_USoftWheelSpringArmComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Mobility Trigger PhysicsVolume" },
		{ "IncludePath", "GameFramework/Component/SoftWheelSpringArmComponent.h" },
		{ "ModuleRelativePath", "GameFramework/Component/SoftWheelSpringArmComponent.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USoftWheelSpringArmComponent_OnZoom, "OnZoom" }, // 2125233897
		{ &Z_Construct_UFunction_USoftWheelSpringArmComponent_SetDesiredZoom, "SetDesiredZoom" }, // 1659918758
		{ &Z_Construct_UFunction_USoftWheelSpringArmComponent_SetMinMaxTargetLength, "SetMinMaxTargetLength" }, // 1705929314
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USoftWheelSpringArmComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USoftWheelSpringArmComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USpringArmComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USoftWheelSpringArmComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USoftWheelSpringArmComponent_Statics::ClassParams = {
	&USoftWheelSpringArmComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USoftWheelSpringArmComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_USoftWheelSpringArmComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USoftWheelSpringArmComponent()
{
	if (!Z_Registration_Info_UClass_USoftWheelSpringArmComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USoftWheelSpringArmComponent.OuterSingleton, Z_Construct_UClass_USoftWheelSpringArmComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USoftWheelSpringArmComponent.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<USoftWheelSpringArmComponent>()
{
	return USoftWheelSpringArmComponent::StaticClass();
}
USoftWheelSpringArmComponent::USoftWheelSpringArmComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USoftWheelSpringArmComponent);
USoftWheelSpringArmComponent::~USoftWheelSpringArmComponent() {}
// End Class USoftWheelSpringArmComponent

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USoftWheelSpringArmComponent, USoftWheelSpringArmComponent::StaticClass, TEXT("USoftWheelSpringArmComponent"), &Z_Registration_Info_UClass_USoftWheelSpringArmComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USoftWheelSpringArmComponent), 2728800118U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_2253617300(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
