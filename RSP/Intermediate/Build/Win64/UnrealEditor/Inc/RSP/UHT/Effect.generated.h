// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/Effect/Effect.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_Effect_generated_h
#error "Effect.generated.h already included, missing '#pragma once' in Effect.h"
#endif
#define RSP_Effect_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FEffectTableRow_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> RSP_API UScriptStruct* StaticStruct<struct FEffectTableRow>();

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_45_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAEffect(); \
	friend struct Z_Construct_UClass_AEffect_Statics; \
public: \
	DECLARE_CLASS(AEffect, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(AEffect)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_45_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AEffect(AEffect&&); \
	AEffect(const AEffect&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AEffect); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AEffect); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AEffect) \
	NO_API virtual ~AEffect();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_42_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_45_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_45_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h_45_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class AEffect>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_Effect_Effect_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
