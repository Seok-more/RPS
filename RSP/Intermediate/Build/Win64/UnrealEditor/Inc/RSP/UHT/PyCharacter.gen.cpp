// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Pawns/PyCharacter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyCharacter() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
ENGINE_API UClass* Z_Construct_UClass_UCameraComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh_NoRegister();
RSP_API UClass* Z_Construct_UClass_APyCharacter();
RSP_API UClass* Z_Construct_UClass_APyCharacter_NoRegister();
RSP_API UClass* Z_Construct_UClass_UPyCharacterAnimInstance_NoRegister();
RSP_API UClass* Z_Construct_UClass_UPyCharacterDA();
RSP_API UClass* Z_Construct_UClass_UPyCharacterDA_NoRegister();
RSP_API UClass* Z_Construct_UClass_USoftWheelSpringArmComponent_NoRegister();
RSP_API UClass* Z_Construct_UClass_UWeaponChildActorComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class UPyCharacterDA
void UPyCharacterDA::StaticRegisterNativesUPyCharacterDA()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPyCharacterDA);
UClass* Z_Construct_UClass_UPyCharacterDA_NoRegister()
{
	return UPyCharacterDA::StaticClass();
}
struct Z_Construct_UClass_UPyCharacterDA_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Pawns/PyCharacter.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationRate_MetaData[] = {
		{ "Category", "MovementComponent" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOrientRotationToMovement_MetaData[] = {
		{ "Category", "MovementComponent" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCanCrouch_MetaData[] = {
		{ "Category", "MovementComponent|Crouch" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CapsuleHeightHalf_MetaData[] = {
		{ "Category", "CapsuleComponent" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkeletalMesh_MetaData[] = {
		{ "Category", "SkeletalMeshComponent" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkeletalMeshTransform_MetaData[] = {
		{ "Category", "SkeletalMeshComponent" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimClass_MetaData[] = {
		{ "Category", "SkeletalMeshComponent" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// AnimClass\n" },
#endif
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "AnimClass" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpringArmTransform_MetaData[] = {
		{ "Category", "SpringArm" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_RotationRate;
	static void NewProp_bOrientRotationToMovement_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOrientRotationToMovement;
	static void NewProp_bCanCrouch_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCanCrouch;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CapsuleHeightHalf;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SkeletalMesh;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SkeletalMeshTransform;
	static const UECodeGen_Private::FClassPropertyParams NewProp_AnimClass;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SpringArmTransform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPyCharacterDA>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_RotationRate = { "RotationRate", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyCharacterDA, RotationRate), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationRate_MetaData), NewProp_RotationRate_MetaData) };
void Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bOrientRotationToMovement_SetBit(void* Obj)
{
	((UPyCharacterDA*)Obj)->bOrientRotationToMovement = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bOrientRotationToMovement = { "bOrientRotationToMovement", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UPyCharacterDA), &Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bOrientRotationToMovement_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOrientRotationToMovement_MetaData), NewProp_bOrientRotationToMovement_MetaData) };
void Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bCanCrouch_SetBit(void* Obj)
{
	((UPyCharacterDA*)Obj)->bCanCrouch = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bCanCrouch = { "bCanCrouch", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UPyCharacterDA), &Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bCanCrouch_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCanCrouch_MetaData), NewProp_bCanCrouch_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_CapsuleHeightHalf = { "CapsuleHeightHalf", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyCharacterDA, CapsuleHeightHalf), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CapsuleHeightHalf_MetaData), NewProp_CapsuleHeightHalf_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_SkeletalMesh = { "SkeletalMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyCharacterDA, SkeletalMesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkeletalMesh_MetaData), NewProp_SkeletalMesh_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_SkeletalMeshTransform = { "SkeletalMeshTransform", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyCharacterDA, SkeletalMeshTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkeletalMeshTransform_MetaData), NewProp_SkeletalMeshTransform_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_AnimClass = { "AnimClass", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyCharacterDA, AnimClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UPyCharacterAnimInstance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimClass_MetaData), NewProp_AnimClass_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_SpringArmTransform = { "SpringArmTransform", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPyCharacterDA, SpringArmTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpringArmTransform_MetaData), NewProp_SpringArmTransform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPyCharacterDA_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_RotationRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bOrientRotationToMovement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_bCanCrouch,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_CapsuleHeightHalf,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_SkeletalMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_SkeletalMeshTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_AnimClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPyCharacterDA_Statics::NewProp_SpringArmTransform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyCharacterDA_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UPyCharacterDA_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPyCharacterDA_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPyCharacterDA_Statics::ClassParams = {
	&UPyCharacterDA::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UPyCharacterDA_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UPyCharacterDA_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPyCharacterDA_Statics::Class_MetaDataParams), Z_Construct_UClass_UPyCharacterDA_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UPyCharacterDA()
{
	if (!Z_Registration_Info_UClass_UPyCharacterDA.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPyCharacterDA.OuterSingleton, Z_Construct_UClass_UPyCharacterDA_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPyCharacterDA.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<UPyCharacterDA>()
{
	return UPyCharacterDA::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UPyCharacterDA);
UPyCharacterDA::~UPyCharacterDA() {}
// End Class UPyCharacterDA

// Begin Class APyCharacter
void APyCharacter::StaticRegisterNativesAPyCharacter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyCharacter);
UClass* Z_Construct_UClass_APyCharacter_NoRegister()
{
	return APyCharacter::StaticClass();
}
struct Z_Construct_UClass_APyCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Pawns/PyCharacter.h" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bKey_MetaData[] = {
		{ "Category", "PyCharacter" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xec\x9e\x84\xec\x8b\x9c\n" },
#endif
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xec\x9e\x84\xec\x8b\x9c" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "Category", "PyCharacter" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpringArm_MetaData[] = {
		{ "Category", "PyCharacter" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Weapon_MetaData[] = {
		{ "Category", "PyCharacter" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PyCharacterDA_MetaData[] = {
		{ "Category", "PyCharacter" },
		{ "ModuleRelativePath", "Pawns/PyCharacter.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bKey_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bKey;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpringArm;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Weapon;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PyCharacterDA;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
void Z_Construct_UClass_APyCharacter_Statics::NewProp_bKey_SetBit(void* Obj)
{
	((APyCharacter*)Obj)->bKey = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APyCharacter_Statics::NewProp_bKey = { "bKey", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APyCharacter), &Z_Construct_UClass_APyCharacter_Statics::NewProp_bKey_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bKey_MetaData), NewProp_bKey_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyCharacter_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyCharacter, Camera), Z_Construct_UClass_UCameraComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyCharacter_Statics::NewProp_SpringArm = { "SpringArm", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyCharacter, SpringArm), Z_Construct_UClass_USoftWheelSpringArmComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpringArm_MetaData), NewProp_SpringArm_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyCharacter_Statics::NewProp_Weapon = { "Weapon", nullptr, (EPropertyFlags)0x01240800000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyCharacter, Weapon), Z_Construct_UClass_UWeaponChildActorComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Weapon_MetaData), NewProp_Weapon_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyCharacter_Statics::NewProp_PyCharacterDA = { "PyCharacterDA", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyCharacter, PyCharacterDA), Z_Construct_UClass_UPyCharacterDA_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PyCharacterDA_MetaData), NewProp_PyCharacterDA_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APyCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyCharacter_Statics::NewProp_bKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyCharacter_Statics::NewProp_Camera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyCharacter_Statics::NewProp_SpringArm,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyCharacter_Statics::NewProp_Weapon,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyCharacter_Statics::NewProp_PyCharacterDA,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyCharacter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APyCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyCharacter_Statics::ClassParams = {
	&APyCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_APyCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_APyCharacter_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_APyCharacter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyCharacter()
{
	if (!Z_Registration_Info_UClass_APyCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyCharacter.OuterSingleton, Z_Construct_UClass_APyCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyCharacter.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyCharacter>()
{
	return APyCharacter::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyCharacter);
APyCharacter::~APyCharacter() {}
// End Class APyCharacter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Pawns_PyCharacter_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPyCharacterDA, UPyCharacterDA::StaticClass, TEXT("UPyCharacterDA"), &Z_Registration_Info_UClass_UPyCharacterDA, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPyCharacterDA), 3210254623U) },
		{ Z_Construct_UClass_APyCharacter, APyCharacter::StaticClass, TEXT("APyCharacter"), &Z_Registration_Info_UClass_APyCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyCharacter), 1916056178U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Pawns_PyCharacter_h_2834652340(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Pawns_PyCharacter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Pawns_PyCharacter_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
