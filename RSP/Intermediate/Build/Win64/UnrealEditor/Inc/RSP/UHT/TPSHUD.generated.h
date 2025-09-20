// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TPS/TPSHUD.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_TPSHUD_generated_h
#error "TPSHUD.generated.h already included, missing '#pragma once' in TPSHUD.h"
#endif
#define RSP_TPSHUD_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATPSHUD(); \
	friend struct Z_Construct_UClass_ATPSHUD_Statics; \
public: \
	DECLARE_CLASS(ATPSHUD, AHUD, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(ATPSHUD)


#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATPSHUD(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ATPSHUD(ATPSHUD&&); \
	ATPSHUD(const ATPSHUD&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATPSHUD); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATPSHUD); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ATPSHUD) \
	NO_API virtual ~ATPSHUD();


#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_11_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_14_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class ATPSHUD>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSHUD_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
