// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/Item/DroppedItem.h"
#include "Runtime/Engine/Classes/Engine/DataTable.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDroppedItem() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UShapeComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FDataTableRowHandle();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
RSP_API UClass* Z_Construct_UClass_ADroppedItem();
RSP_API UClass* Z_Construct_UClass_ADroppedItem_NoRegister();
RSP_API UClass* Z_Construct_UClass_UItemAction_NoRegister();
RSP_API UScriptStruct* Z_Construct_UScriptStruct_FDroppedItemTableRow();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin ScriptStruct FDroppedItemTableRow
static_assert(std::is_polymorphic<FDroppedItemTableRow>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FDroppedItemTableRow cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_DroppedItemTableRow;
class UScriptStruct* FDroppedItemTableRow::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_DroppedItemTableRow.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_DroppedItemTableRow.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDroppedItemTableRow, (UObject*)Z_Construct_UPackage__Script_RSP(), TEXT("DroppedItemTableRow"));
	}
	return Z_Registration_Info_UScriptStruct_DroppedItemTableRow.OuterSingleton;
}
template<> RSP_API UScriptStruct* StaticStruct<FDroppedItemTableRow>()
{
	return FDroppedItemTableRow::StaticStruct();
}
struct Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkeletalMesh_MetaData[] = {
		{ "Category", "Item" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// SkeletalMesh OR StaticMesh \n" },
#endif
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "SkeletalMesh OR StaticMesh" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StaticMesh_MetaData[] = {
		{ "Category", "Item" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// SkeletalMesh OR StaticMesh \n" },
#endif
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "SkeletalMesh OR StaticMesh" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Scale_MetaData[] = {
		{ "Category", "Item" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemActionClass_MetaData[] = {
		{ "Category", "Item" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SkeletalMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_StaticMesh;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Scale;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ItemActionClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDroppedItemTableRow>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_SkeletalMesh = { "SkeletalMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDroppedItemTableRow, SkeletalMesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkeletalMesh_MetaData), NewProp_SkeletalMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_StaticMesh = { "StaticMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDroppedItemTableRow, StaticMesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticMesh_MetaData), NewProp_StaticMesh_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_Scale = { "Scale", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDroppedItemTableRow, Scale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Scale_MetaData), NewProp_Scale_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_ItemActionClass = { "ItemActionClass", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDroppedItemTableRow, ItemActionClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UItemAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemActionClass_MetaData), NewProp_ItemActionClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_SkeletalMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_StaticMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_Scale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewProp_ItemActionClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"DroppedItemTableRow",
	Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::PropPointers),
	sizeof(FDroppedItemTableRow),
	alignof(FDroppedItemTableRow),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDroppedItemTableRow()
{
	if (!Z_Registration_Info_UScriptStruct_DroppedItemTableRow.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_DroppedItemTableRow.InnerSingleton, Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_DroppedItemTableRow.InnerSingleton;
}
// End ScriptStruct FDroppedItemTableRow

// Begin Class ADroppedItem
void ADroppedItem::StaticRegisterNativesADroppedItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ADroppedItem);
UClass* Z_Construct_UClass_ADroppedItem_NoRegister()
{
	return ADroppedItem::StaticClass();
}
struct Z_Construct_UClass_ADroppedItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Actors/Item/DroppedItem.h" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collider_MetaData[] = {
		{ "Category", "DroppedItem" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// [Root] ShapeComponent : \xea\xb8\xb0\xeb\xb3\xb8\xec\x9d\x80 sphere\xeb\xa1\x9c \xeb\xa7\x8c\xeb\x93\xa4\xec\x96\xb4\xec\xa7\x80\xeb\xa9\xb0, \xec\x9e\x90\xec\x8b\x9d\xec\x97\x90\xec\x84\x9c \xeb\xb3\x80\xea\xb2\xbd\xed\x95\x98\xea\xb3\xa0\xec\x9e\x90 \xed\x95\x98\xeb\xa9\xb4 \xeb\xb3\x80\xea\xb2\xbd\xed\x95\x98\xec\x8b\x9c\xec\x98\xa4\n// ex : ObjectInitializer.SetDefaultSubobjectClass<UBoxComponent>\n// - SkeletalMeshComponent\n// - StaticMeshComponent\n// -- Choose SkeletalMeshComponent OR StaticMeshComponent \n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "[Root] ShapeComponent : \xea\xb8\xb0\xeb\xb3\xb8\xec\x9d\x80 sphere\xeb\xa1\x9c \xeb\xa7\x8c\xeb\x93\xa4\xec\x96\xb4\xec\xa7\x80\xeb\xa9\xb0, \xec\x9e\x90\xec\x8b\x9d\xec\x97\x90\xec\x84\x9c \xeb\xb3\x80\xea\xb2\xbd\xed\x95\x98\xea\xb3\xa0\xec\x9e\x90 \xed\x95\x98\xeb\xa9\xb4 \xeb\xb3\x80\xea\xb2\xbd\xed\x95\x98\xec\x8b\x9c\xec\x98\xa4\nex : ObjectInitializer.SetDefaultSubobjectClass<UBoxComponent>\n- SkeletalMeshComponent\n- StaticMeshComponent\n-- Choose SkeletalMeshComponent OR StaticMeshComponent" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkeletalMeshComponent_MetaData[] = {
		{ "Category", "DroppedItem" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StaticMeshComponent_MetaData[] = {
		{ "Category", "DroppedItem" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataTableRowHandle_MetaData[] = {
		{ "Category", "DroppedItem" },
		{ "ModuleRelativePath", "Actors/Item/DroppedItem.h" },
		{ "RowType", "/Script/RSP.DroppedItemTableRow" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collider;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SkeletalMeshComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_StaticMeshComponent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DataTableRowHandle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADroppedItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADroppedItem_Statics::NewProp_Collider = { "Collider", nullptr, (EPropertyFlags)0x00200800000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADroppedItem, Collider), Z_Construct_UClass_UShapeComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collider_MetaData), NewProp_Collider_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADroppedItem_Statics::NewProp_SkeletalMeshComponent = { "SkeletalMeshComponent", nullptr, (EPropertyFlags)0x00200800000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADroppedItem, SkeletalMeshComponent), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkeletalMeshComponent_MetaData), NewProp_SkeletalMeshComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADroppedItem_Statics::NewProp_StaticMeshComponent = { "StaticMeshComponent", nullptr, (EPropertyFlags)0x00200800000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADroppedItem, StaticMeshComponent), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticMeshComponent_MetaData), NewProp_StaticMeshComponent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ADroppedItem_Statics::NewProp_DataTableRowHandle = { "DataTableRowHandle", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADroppedItem, DataTableRowHandle), Z_Construct_UScriptStruct_FDataTableRowHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataTableRowHandle_MetaData), NewProp_DataTableRowHandle_MetaData) }; // 1360917958
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADroppedItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADroppedItem_Statics::NewProp_Collider,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADroppedItem_Statics::NewProp_SkeletalMeshComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADroppedItem_Statics::NewProp_StaticMeshComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADroppedItem_Statics::NewProp_DataTableRowHandle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADroppedItem_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ADroppedItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADroppedItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADroppedItem_Statics::ClassParams = {
	&ADroppedItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ADroppedItem_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ADroppedItem_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADroppedItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ADroppedItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADroppedItem()
{
	if (!Z_Registration_Info_UClass_ADroppedItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADroppedItem.OuterSingleton, Z_Construct_UClass_ADroppedItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADroppedItem.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<ADroppedItem>()
{
	return ADroppedItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADroppedItem);
ADroppedItem::~ADroppedItem() {}
// End Class ADroppedItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDroppedItemTableRow::StaticStruct, Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics::NewStructOps, TEXT("DroppedItemTableRow"), &Z_Registration_Info_UScriptStruct_DroppedItemTableRow, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDroppedItemTableRow), 695527625U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADroppedItem, ADroppedItem::StaticClass, TEXT("ADroppedItem"), &Z_Registration_Info_UClass_ADroppedItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADroppedItem), 661117969U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_741968652(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
