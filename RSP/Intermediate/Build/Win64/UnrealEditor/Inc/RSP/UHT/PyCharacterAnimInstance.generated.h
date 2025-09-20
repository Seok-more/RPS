// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Animation/PyCharacterAnimInstance.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_PyCharacterAnimInstance_generated_h
#error "PyCharacterAnimInstance.generated.h already included, missing '#pragma once' in PyCharacterAnimInstance.h"
#endif
#define RSP_PyCharacterAnimInstance_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPyCharacterAnimInstance(); \
	friend struct Z_Construct_UClass_UPyCharacterAnimInstance_Statics; \
public: \
	DECLARE_CLASS(UPyCharacterAnimInstance, UAnimInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UPyCharacterAnimInstance)


#define FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPyCharacterAnimInstance(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UPyCharacterAnimInstance(UPyCharacterAnimInstance&&); \
	UPyCharacterAnimInstance(const UPyCharacterAnimInstance&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPyCharacterAnimInstance); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPyCharacterAnimInstance); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPyCharacterAnimInstance) \
	NO_API virtual ~UPyCharacterAnimInstance();


#define FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h_12_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UPyCharacterAnimInstance>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Animation_PyCharacterAnimInstance_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
