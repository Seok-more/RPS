// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/TPS/TPSUserWidget.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTPSUserWidget() {}

// Begin Cross Module References
RSP_API UClass* Z_Construct_UClass_UTPSUserWidget();
RSP_API UClass* Z_Construct_UClass_UTPSUserWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UMG_API UClass* Z_Construct_UClass_UVerticalBox_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UTPSUserWidget Function ReceiveAddDroppedItem
static FName NAME_UTPSUserWidget_ReceiveAddDroppedItem = FName(TEXT("ReceiveAddDroppedItem"));
void UTPSUserWidget::ReceiveAddDroppedItem()
{
	ProcessEvent(FindFunctionChecked(NAME_UTPSUserWidget_ReceiveAddDroppedItem),NULL);
}
struct Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "DisplayName", "AddDroppedItem" },
		{ "ModuleRelativePath", "TPS/TPSUserWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTPSUserWidget, nullptr, "ReceiveAddDroppedItem", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class UTPSUserWidget Function ReceiveAddDroppedItem

// Begin Class UTPSUserWidget Function ReceiveRemoveDroppedItem
static FName NAME_UTPSUserWidget_ReceiveRemoveDroppedItem = FName(TEXT("ReceiveRemoveDroppedItem"));
void UTPSUserWidget::ReceiveRemoveDroppedItem()
{
	ProcessEvent(FindFunctionChecked(NAME_UTPSUserWidget_ReceiveRemoveDroppedItem),NULL);
}
struct Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "DisplayName", "RemoveDroppedItem" },
		{ "ModuleRelativePath", "TPS/TPSUserWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTPSUserWidget, nullptr, "ReceiveRemoveDroppedItem", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class UTPSUserWidget Function ReceiveRemoveDroppedItem

// Begin Class UTPSUserWidget
void UTPSUserWidget::StaticRegisterNativesUTPSUserWidget()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTPSUserWidget);
UClass* Z_Construct_UClass_UTPSUserWidget_NoRegister()
{
	return UTPSUserWidget::StaticClass();
}
struct Z_Construct_UClass_UTPSUserWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "TPS/TPSUserWidget.h" },
		{ "ModuleRelativePath", "TPS/TPSUserWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DroppedItemDescVerticalBox_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "TPSUserWidget" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TPS/TPSUserWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DroppedItemDescVerticalBox;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTPSUserWidget_ReceiveAddDroppedItem, "ReceiveAddDroppedItem" }, // 193925933
		{ &Z_Construct_UFunction_UTPSUserWidget_ReceiveRemoveDroppedItem, "ReceiveRemoveDroppedItem" }, // 4199220494
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTPSUserWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTPSUserWidget_Statics::NewProp_DroppedItemDescVerticalBox = { "DroppedItemDescVerticalBox", nullptr, (EPropertyFlags)0x002008000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTPSUserWidget, DroppedItemDescVerticalBox), Z_Construct_UClass_UVerticalBox_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DroppedItemDescVerticalBox_MetaData), NewProp_DroppedItemDescVerticalBox_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTPSUserWidget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTPSUserWidget_Statics::NewProp_DroppedItemDescVerticalBox,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTPSUserWidget_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTPSUserWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTPSUserWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTPSUserWidget_Statics::ClassParams = {
	&UTPSUserWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTPSUserWidget_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTPSUserWidget_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTPSUserWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UTPSUserWidget_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTPSUserWidget()
{
	if (!Z_Registration_Info_UClass_UTPSUserWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTPSUserWidget.OuterSingleton, Z_Construct_UClass_UTPSUserWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTPSUserWidget.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UTPSUserWidget>()
{
	return UTPSUserWidget::StaticClass();
}
UTPSUserWidget::UTPSUserWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTPSUserWidget);
UTPSUserWidget::~UTPSUserWidget() {}
// End Class UTPSUserWidget

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTPSUserWidget, UTPSUserWidget::StaticClass, TEXT("UTPSUserWidget"), &Z_Registration_Info_UClass_UTPSUserWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTPSUserWidget), 2788603255U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_3929101080(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
