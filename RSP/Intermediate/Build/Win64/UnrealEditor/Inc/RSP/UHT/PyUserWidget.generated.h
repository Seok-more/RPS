// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/GameMode/PyUserWidget.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_PyUserWidget_generated_h
#error "PyUserWidget.generated.h already included, missing '#pragma once' in PyUserWidget.h"
#endif
#define RSP_PyUserWidget_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetRemainCoin);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPyUserWidget(); \
	friend struct Z_Construct_UClass_UPyUserWidget_Statics; \
public: \
	DECLARE_CLASS(UPyUserWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UPyUserWidget)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UPyUserWidget(UPyUserWidget&&); \
	UPyUserWidget(const UPyUserWidget&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPyUserWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPyUserWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPyUserWidget) \
	NO_API virtual ~UPyUserWidget();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_13_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UPyUserWidget>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_GameMode_PyUserWidget_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
