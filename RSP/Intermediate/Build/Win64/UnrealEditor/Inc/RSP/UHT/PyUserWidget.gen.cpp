// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/GameMode/PyUserWidget.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyUserWidget() {}

// Begin Cross Module References
RSP_API UClass* Z_Construct_UClass_UPyUserWidget();
RSP_API UClass* Z_Construct_UClass_UPyUserWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UPyUserWidget Function GetRemainCoin
struct Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics
{
	struct PyUserWidget_eventGetRemainCoin_Parms
	{
		FText ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/GameMode/PyUserWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PyUserWidget_eventGetRemainCoin_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPyUserWidget, nullptr, "GetRemainCoin", nullptr, nullptr, Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::PyUserWidget_eventGetRemainCoin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::PyUserWidget_eventGetRemainCoin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPyUserWidget_GetRemainCoin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPyUserWidget_GetRemainCoin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPyUserWidget::execGetRemainCoin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FText*)Z_Param__Result=P_THIS->GetRemainCoin();
	P_NATIVE_END;
}
// End Class UPyUserWidget Function GetRemainCoin

// Begin Class UPyUserWidget
void UPyUserWidget::StaticRegisterNativesUPyUserWidget()
{
	UClass* Class = UPyUserWidget::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetRemainCoin", &UPyUserWidget::execGetRemainCoin },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPyUserWidget);
UClass* Z_Construct_UClass_UPyUserWidget_NoRegister()
{
	return UPyUserWidget::StaticClass();
}
struct Z_Construct_UClass_UPyUserWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Actors/GameMode/PyUserWidget.h" },
		{ "ModuleRelativePath", "Actors/GameMode/PyUserWidget.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RemainCoinTextBlock_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "PyUserWidget" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actors/GameMode/PyUserWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClearText_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "PyUserWidget" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actors/GameMode/PyUserWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RemainCoinTextBlock;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ClearText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UPyUserWidget_GetRemainCoin, "GetRemainCoin" }, // 2657535319
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPyUserWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UPyUserWidget_Statics::NewProp_RemainCoinTextBlock = { "RemainCoinTextBlock", nullptr, (EPropertyFlags)0x002008000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyUserWidget, RemainCoinTextBlock), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RemainCoinTextBlock_MetaData), NewProp_RemainCoinTextBlock_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UPyUserWidget_Statics::NewProp_ClearText = { "ClearText", nullptr, (EPropertyFlags)0x002008000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyUserWidget, ClearText), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClearText_MetaData), NewProp_ClearText_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPyUserWidget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyUserWidget_Statics::NewProp_RemainCoinTextBlock,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyUserWidget_Statics::NewProp_ClearText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyUserWidget_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UPyUserWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyUserWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPyUserWidget_Statics::ClassParams = {
	&UPyUserWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UPyUserWidget_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UPyUserWidget_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPyUserWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UPyUserWidget_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UPyUserWidget()
{
	if (!Z_Registration_Info_UClass_UPyUserWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPyUserWidget.OuterSingleton, Z_Construct_UClass_UPyUserWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPyUserWidget.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UPyUserWidget>()
{
	return UPyUserWidget::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UPyUserWidget);
UPyUserWidget::~UPyUserWidget() {}
// End Class UPyUserWidget

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPyUserWidget, UPyUserWidget::StaticClass, TEXT("UPyUserWidget"), &Z_Registration_Info_UClass_UPyUserWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPyUserWidget), 4087649589U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_3496228485(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
