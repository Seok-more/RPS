// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/Python/DA/PyActorDA.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyActorDA() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
ENGINE_API UClass* Z_Construct_UClass_UMaterial_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
RSP_API UClass* Z_Construct_UClass_UPyActorDA();
RSP_API UClass* Z_Construct_UClass_UPyActorDA_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UPyActorDA
void UPyActorDA::StaticRegisterNativesUPyActorDA()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPyActorDA);
UClass* Z_Construct_UClass_UPyActorDA_NoRegister()
{
	return UPyActorDA::StaticClass();
}
struct Z_Construct_UClass_UPyActorDA_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Actors/Python/DA/PyActorDA.h" },
		{ "ModuleRelativePath", "Actors/Python/DA/PyActorDA.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BodyScale3D_MetaData[] = {
		{ "Category", "Body" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Body\n" },
#endif
		{ "ModuleRelativePath", "Actors/Python/DA/PyActorDA.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Body" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BodyMesh_MetaData[] = {
		{ "Category", "Body" },
		{ "ModuleRelativePath", "Actors/Python/DA/PyActorDA.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BodyMaterial_MetaData[] = {
		{ "Category", "Body" },
		{ "ModuleRelativePath", "Actors/Python/DA/PyActorDA.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_BodyScale3D;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BodyMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BodyMaterial;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPyActorDA>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UPyActorDA_Statics::NewProp_BodyScale3D = { "BodyScale3D", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyActorDA, BodyScale3D), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BodyScale3D_MetaData), NewProp_BodyScale3D_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UPyActorDA_Statics::NewProp_BodyMesh = { "BodyMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyActorDA, BodyMesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BodyMesh_MetaData), NewProp_BodyMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UPyActorDA_Statics::NewProp_BodyMaterial = { "BodyMaterial", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyActorDA, BodyMaterial), Z_Construct_UClass_UMaterial_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BodyMaterial_MetaData), NewProp_BodyMaterial_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPyActorDA_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyActorDA_Statics::NewProp_BodyScale3D,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyActorDA_Statics::NewProp_BodyMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyActorDA_Statics::NewProp_BodyMaterial,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyActorDA_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UPyActorDA_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyActorDA_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPyActorDA_Statics::ClassParams = {
	&UPyActorDA::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UPyActorDA_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UPyActorDA_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPyActorDA_Statics::Class_MetaDataParams), Z_Construct_UClass_UPyActorDA_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UPyActorDA()
{
	if (!Z_Registration_Info_UClass_UPyActorDA.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPyActorDA.OuterSingleton, Z_Construct_UClass_UPyActorDA_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPyActorDA.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UPyActorDA>()
{
	return UPyActorDA::StaticClass();
}
UPyActorDA::UPyActorDA(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UPyActorDA);
UPyActorDA::~UPyActorDA() {}
// End Class UPyActorDA

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPyActorDA, UPyActorDA::StaticClass, TEXT("UPyActorDA"), &Z_Registration_Info_UClass_UPyActorDA, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPyActorDA), 4058169622U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_2285282062(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
