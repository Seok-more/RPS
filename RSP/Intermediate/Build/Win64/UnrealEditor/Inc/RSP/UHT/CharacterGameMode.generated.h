// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameFramework/CharacterGameMode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_CharacterGameMode_generated_h
#error "CharacterGameMode.generated.h already included, missing '#pragma once' in CharacterGameMode.h"
#endif
#define RSP_CharacterGameMode_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACharacterGameMode(); \
	friend struct Z_Construct_UClass_ACharacterGameMode_Statics; \
public: \
	DECLARE_CLASS(ACharacterGameMode, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(ACharacterGameMode)


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ACharacterGameMode(ACharacterGameMode&&); \
	ACharacterGameMode(const ACharacterGameMode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACharacterGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACharacterGameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ACharacterGameMode) \
	NO_API virtual ~ACharacterGameMode();


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_14_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_17_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class ACharacterGameMode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_GameFramework_CharacterGameMode_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
