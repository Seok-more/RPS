// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/GameMode/PyHUD.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_PyHUD_generated_h
#error "PyHUD.generated.h already included, missing '#pragma once' in PyHUD.h"
#endif
#define RSP_PyHUD_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnGameClear);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPyHUD(); \
	friend struct Z_Construct_UClass_APyHUD_Statics; \
public: \
	DECLARE_CLASS(APyHUD, AHUD, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(APyHUD)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APyHUD(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	APyHUD(APyHUD&&); \
	APyHUD(const APyHUD&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APyHUD); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APyHUD); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APyHUD) \
	NO_API virtual ~APyHUD();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_13_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class APyHUD>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyHUD_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
