// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TPS/TPSUserWidget.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_TPSUserWidget_generated_h
#error "TPSUserWidget.generated.h already included, missing '#pragma once' in TPSUserWidget.h"
#endif
#define RSP_TPSUserWidget_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_CALLBACK_WRAPPERS
#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTPSUserWidget(); \
	friend struct Z_Construct_UClass_UTPSUserWidget_Statics; \
public: \
	DECLARE_CLASS(UTPSUserWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UTPSUserWidget)


#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTPSUserWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTPSUserWidget(UTPSUserWidget&&); \
	UTPSUserWidget(const UTPSUserWidget&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTPSUserWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTPSUserWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTPSUserWidget) \
	NO_API virtual ~UTPSUserWidget();


#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_13_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_CALLBACK_WRAPPERS \
	FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UTPSUserWidget>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_TPS_TPSUserWidget_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
