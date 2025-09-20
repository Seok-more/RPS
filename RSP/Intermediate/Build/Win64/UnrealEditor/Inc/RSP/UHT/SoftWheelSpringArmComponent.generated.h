// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameFramework/Component/SoftWheelSpringArmComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_SoftWheelSpringArmComponent_generated_h
#error "SoftWheelSpringArmComponent.generated.h already included, missing '#pragma once' in SoftWheelSpringArmComponent.h"
#endif
#define RSP_SoftWheelSpringArmComponent_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetMinMaxTargetLength); \
	DECLARE_FUNCTION(execSetDesiredZoom); \
	DECLARE_FUNCTION(execOnZoom);


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSoftWheelSpringArmComponent(); \
	friend struct Z_Construct_UClass_USoftWheelSpringArmComponent_Statics; \
public: \
	DECLARE_CLASS(USoftWheelSpringArmComponent, USpringArmComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(USoftWheelSpringArmComponent)


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USoftWheelSpringArmComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	USoftWheelSpringArmComponent(USoftWheelSpringArmComponent&&); \
	USoftWheelSpringArmComponent(const USoftWheelSpringArmComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USoftWheelSpringArmComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USoftWheelSpringArmComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USoftWheelSpringArmComponent) \
	NO_API virtual ~USoftWheelSpringArmComponent();


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_12_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class USoftWheelSpringArmComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_GameFramework_Component_SoftWheelSpringArmComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
