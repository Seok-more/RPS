// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/Weapon/Gun.h"
#include "Runtime/Engine/Classes/Engine/DataTable.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGun() {}

// Begin Cross Module References
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FDataTableRowHandle();
RSP_API UClass* Z_Construct_UClass_AGun();
RSP_API UClass* Z_Construct_UClass_AGun_NoRegister();
RSP_API UClass* Z_Construct_UClass_AWeaponBase();
RSP_API UScriptStruct* Z_Construct_UScriptStruct_FGunTableRow();
RSP_API UScriptStruct* Z_Construct_UScriptStruct_FWeaponTableRow();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin ScriptStruct FGunTableRow
static_assert(std::is_polymorphic<FGunTableRow>() == std::is_polymorphic<FWeaponTableRow>(), "USTRUCT FGunTableRow cannot be polymorphic unless super FWeaponTableRow is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_GunTableRow;
class UScriptStruct* FGunTableRow::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_GunTableRow.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_GunTableRow.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FGunTableRow, (UObject*)Z_Construct_UPackage__Script_RSP(), TEXT("GunTableRow"));
	}
	return Z_Registration_Info_UScriptStruct_GunTableRow.OuterSingleton;
}
template<> RSP_API UScriptStruct* StaticStruct<FGunTableRow>()
{
	return FGunTableRow::StaticStruct();
}
struct Z_Construct_UScriptStruct_FGunTableRow_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "ModuleRelativePath", "Actors/Weapon/Gun.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileRowHandle_MetaData[] = {
		{ "Category", "GunTableRow" },
		{ "ModuleRelativePath", "Actors/Weapon/Gun.h" },
		{ "RowType", "/Script/RSP.ProjectileTableRow" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ProjectileRowHandle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FGunTableRow>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FGunTableRow_Statics::NewProp_ProjectileRowHandle = { "ProjectileRowHandle", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FGunTableRow, ProjectileRowHandle), Z_Construct_UScriptStruct_FDataTableRowHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileRowHandle_MetaData), NewProp_ProjectileRowHandle_MetaData) }; // 1360917958
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FGunTableRow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGunTableRow_Statics::NewProp_ProjectileRowHandle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGunTableRow_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FGunTableRow_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
	Z_Construct_UScriptStruct_FWeaponTableRow,
	&NewStructOps,
	"GunTableRow",
	Z_Construct_UScriptStruct_FGunTableRow_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGunTableRow_Statics::PropPointers),
	sizeof(FGunTableRow),
	alignof(FGunTableRow),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGunTableRow_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FGunTableRow_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FGunTableRow()
{
	if (!Z_Registration_Info_UScriptStruct_GunTableRow.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_GunTableRow.InnerSingleton, Z_Construct_UScriptStruct_FGunTableRow_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_GunTableRow.InnerSingleton;
}
// End ScriptStruct FGunTableRow

// Begin Class AGun
void AGun::StaticRegisterNativesAGun()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AGun);
UClass* Z_Construct_UClass_AGun_NoRegister()
{
	return AGun::StaticClass();
}
struct Z_Construct_UClass_AGun_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Actors/Weapon/Gun.h" },
		{ "ModuleRelativePath", "Actors/Weapon/Gun.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGun>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AGun_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AWeaponBase,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGun_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGun_Statics::ClassParams = {
	&AGun::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGun_Statics::Class_MetaDataParams), Z_Construct_UClass_AGun_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGun()
{
	if (!Z_Registration_Info_UClass_AGun.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGun.OuterSingleton, Z_Construct_UClass_AGun_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGun.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<AGun>()
{
	return AGun::StaticClass();
}
AGun::AGun() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGun);
AGun::~AGun() {}
// End Class AGun

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FGunTableRow::StaticStruct, Z_Construct_UScriptStruct_FGunTableRow_Statics::NewStructOps, TEXT("GunTableRow"), &Z_Registration_Info_UScriptStruct_GunTableRow, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FGunTableRow), 104096298U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGun, AGun::StaticClass, TEXT("AGun"), &Z_Registration_Info_UClass_AGun, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGun), 2597804599U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_3220885653(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
