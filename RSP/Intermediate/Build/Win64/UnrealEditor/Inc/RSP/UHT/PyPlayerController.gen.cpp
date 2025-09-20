// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/GameFramework/PyPlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyPlayerController() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
RSP_API UClass* Z_Construct_UClass_APyPlayerController();
RSP_API UClass* Z_Construct_UClass_APyPlayerController_NoRegister();
RSP_API UClass* Z_Construct_UClass_UPyPlayerControllerDA();
RSP_API UClass* Z_Construct_UClass_UPyPlayerControllerDA_NoRegister();
RSP_API UFunction* Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UPyPlayerControllerDA
void UPyPlayerControllerDA::StaticRegisterNativesUPyPlayerControllerDA()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPyPlayerControllerDA);
UClass* Z_Construct_UClass_UPyPlayerControllerDA_NoRegister()
{
	return UPyPlayerControllerDA::StaticClass();
}
struct Z_Construct_UClass_UPyPlayerControllerDA_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "GameFramework/PyPlayerController.h" },
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IMC_Array_MetaData[] = {
		{ "Category", "Input|InputMappingContext" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// * \xeb\x82\xb4\xeb\xb6\x80\xec\x97\x90\xec\x84\x9c \xed\x95\xb4\xeb\x8b\xb9 InputAction\xec\x9c\xbc\xeb\xa1\x9c \xeb\x93\xb1\xeb\xa1\x9d\xeb\x90\x9c \xec\x9d\xb4\xeb\xa6\x84\xec\x9d\x84 \xec\x82\xac\xec\x9a\xa9\xed\x95\x98\xea\xb3\xa0 \xec\x9e\x88\xec\x8a\xb5\xeb\x8b\x88\xeb\x8b\xa4.\n// * IA_Move : \xec\x9d\xb4\xeb\x8f\x99\n// * IA_LookMouse : Camera \xed\x9a\x8c\xec\xa0\x84\n// * IA_Crouch : Crouch\n// * IA_Jump : Jump\n" },
#endif
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* \xeb\x82\xb4\xeb\xb6\x80\xec\x97\x90\xec\x84\x9c \xed\x95\xb4\xeb\x8b\xb9 InputAction\xec\x9c\xbc\xeb\xa1\x9c \xeb\x93\xb1\xeb\xa1\x9d\xeb\x90\x9c \xec\x9d\xb4\xeb\xa6\x84\xec\x9d\x84 \xec\x82\xac\xec\x9a\xa9\xed\x95\x98\xea\xb3\xa0 \xec\x9e\x88\xec\x8a\xb5\xeb\x8b\x88\xeb\x8b\xa4.\n* IA_Move : \xec\x9d\xb4\xeb\x8f\x99\n* IA_LookMouse : Camera \xed\x9a\x8c\xec\xa0\x84\n* IA_Crouch : Crouch\n* IA_Jump : Jump" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_IMC_Array_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_IMC_Array;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPyPlayerControllerDA>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UPyPlayerControllerDA_Statics::NewProp_IMC_Array_Inner = { "IMC_Array", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UPyPlayerControllerDA_Statics::NewProp_IMC_Array = { "IMC_Array", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyPlayerControllerDA, IMC_Array), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IMC_Array_MetaData), NewProp_IMC_Array_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPyPlayerControllerDA_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyPlayerControllerDA_Statics::NewProp_IMC_Array_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyPlayerControllerDA_Statics::NewProp_IMC_Array,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyPlayerControllerDA_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UPyPlayerControllerDA_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyPlayerControllerDA_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPyPlayerControllerDA_Statics::ClassParams = {
	&UPyPlayerControllerDA::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UPyPlayerControllerDA_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UPyPlayerControllerDA_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPyPlayerControllerDA_Statics::Class_MetaDataParams), Z_Construct_UClass_UPyPlayerControllerDA_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UPyPlayerControllerDA()
{
	if (!Z_Registration_Info_UClass_UPyPlayerControllerDA.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPyPlayerControllerDA.OuterSingleton, Z_Construct_UClass_UPyPlayerControllerDA_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPyPlayerControllerDA.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UPyPlayerControllerDA>()
{
	return UPyPlayerControllerDA::StaticClass();
}
UPyPlayerControllerDA::UPyPlayerControllerDA(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UPyPlayerControllerDA);
UPyPlayerControllerDA::~UPyPlayerControllerDA() {}
// End Class UPyPlayerControllerDA

// Begin Delegate FOnKey
struct Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xec\x9e\x84\xec\x8b\x9c\n" },
#endif
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xec\x9e\x84\xec\x8b\x9c" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_RSP, nullptr, "OnKey__DelegateSignature", "PyPlayerController", "OnKey", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnKey_DelegateWrapper(const FMulticastScriptDelegate& OnKey)
{
	OnKey.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FOnKey

// Begin Class APyPlayerController
void APyPlayerController::StaticRegisterNativesAPyPlayerController()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyPlayerController);
UClass* Z_Construct_UClass_APyPlayerController_NoRegister()
{
	return APyPlayerController::StaticClass();
}
struct Z_Construct_UClass_APyPlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "GameFramework/PyPlayerController.h" },
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnKey_MetaData[] = {
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PyPlayerControllerDA_MetaData[] = {
		{ "Category", "PyPlayerController" },
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bZoomWheel_MetaData[] = {
		{ "Category", "PyPlayerController" },
		{ "ModuleRelativePath", "GameFramework/PyPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnKey;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PyPlayerControllerDA;
	static void NewProp_bZoomWheel_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bZoomWheel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_APyPlayerController_Statics::NewProp_OnKey = { "OnKey", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::SparseMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyPlayerController, OnKey), Z_Construct_USparseDelegateFunction_RSP_OnKey__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnKey_MetaData), NewProp_OnKey_MetaData) }; // 3655092433
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyPlayerController_Statics::NewProp_PyPlayerControllerDA = { "PyPlayerControllerDA", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyPlayerController, PyPlayerControllerDA), Z_Construct_UClass_UPyPlayerControllerDA_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PyPlayerControllerDA_MetaData), NewProp_PyPlayerControllerDA_MetaData) };
void Z_Construct_UClass_APyPlayerController_Statics::NewProp_bZoomWheel_SetBit(void* Obj)
{
	((APyPlayerController*)Obj)->bZoomWheel = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APyPlayerController_Statics::NewProp_bZoomWheel = { "bZoomWheel", nullptr, (EPropertyFlags)0x0020080000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APyPlayerController), &Z_Construct_UClass_APyPlayerController_Statics::NewProp_bZoomWheel_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bZoomWheel_MetaData), NewProp_bZoomWheel_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APyPlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyPlayerController_Statics::NewProp_OnKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyPlayerController_Statics::NewProp_PyPlayerControllerDA,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyPlayerController_Statics::NewProp_bZoomWheel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APyPlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyPlayerController_Statics::ClassParams = {
	&APyPlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_APyPlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_APyPlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyPlayerController()
{
	if (!Z_Registration_Info_UClass_APyPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyPlayerController.OuterSingleton, Z_Construct_UClass_APyPlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyPlayerController.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyPlayerController>()
{
	return APyPlayerController::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyPlayerController);
APyPlayerController::~APyPlayerController() {}
// End Class APyPlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPyPlayerControllerDA, UPyPlayerControllerDA::StaticClass, TEXT("UPyPlayerControllerDA"), &Z_Registration_Info_UClass_UPyPlayerControllerDA, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPyPlayerControllerDA), 1547453323U) },
		{ Z_Construct_UClass_APyPlayerController, APyPlayerController::StaticClass, TEXT("APyPlayerController"), &Z_Registration_Info_UClass_APyPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyPlayerController), 2449131223U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_2328772873(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
