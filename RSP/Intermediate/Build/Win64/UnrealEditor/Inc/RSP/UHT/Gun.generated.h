// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/Weapon/Gun.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_Gun_generated_h
#error "Gun.generated.h already included, missing '#pragma once' in Gun.h"
#endif
#define RSP_Gun_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGunTableRow_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FWeaponTableRow Super;


template<> RSP_API UScriptStruct* StaticStruct<struct FGunTableRow>();

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAGun(); \
	friend struct Z_Construct_UClass_AGun_Statics; \
public: \
	DECLARE_CLASS(AGun, AWeaponBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(AGun)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_26_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AGun(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AGun(AGun&&); \
	AGun(const AGun&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AGun); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AGun); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AGun) \
	NO_API virtual ~AGun();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_23_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_26_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class AGun>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_Weapon_Gun_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
