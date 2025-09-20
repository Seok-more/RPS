// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/GameMode/PyGameStateBase.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
#ifdef RSP_PyGameStateBase_generated_h
#error "PyGameStateBase.generated.h already included, missing '#pragma once' in PyGameStateBase.h"
#endif
#define RSP_PyGameStateBase_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_9_DELEGATE \
RSP_API void FOnGameClear_DelegateWrapper(const FMulticastScriptDelegate& OnGameClear);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnLevelTransition); \
	DECLARE_FUNCTION(execOnCoinDestroyed);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPyGameStateBase(); \
	friend struct Z_Construct_UClass_APyGameStateBase_Statics; \
public: \
	DECLARE_CLASS(APyGameStateBase, AGameStateBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(APyGameStateBase)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APyGameStateBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	APyGameStateBase(APyGameStateBase&&); \
	APyGameStateBase(const APyGameStateBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APyGameStateBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APyGameStateBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APyGameStateBase) \
	NO_API virtual ~APyGameStateBase();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_16_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class APyGameStateBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyGameStateBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
