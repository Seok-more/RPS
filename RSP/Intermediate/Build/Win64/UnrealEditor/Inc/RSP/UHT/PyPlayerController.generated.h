// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameFramework/PyPlayerController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_PyPlayerController_generated_h
#error "PyPlayerController.generated.h already included, missing '#pragma once' in PyPlayerController.h"
#endif
#define RSP_PyPlayerController_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPyPlayerControllerDA(); \
	friend struct Z_Construct_UClass_UPyPlayerControllerDA_Statics; \
public: \
	DECLARE_CLASS(UPyPlayerControllerDA, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UPyPlayerControllerDA)


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPyPlayerControllerDA(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UPyPlayerControllerDA(UPyPlayerControllerDA&&); \
	UPyPlayerControllerDA(const UPyPlayerControllerDA&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPyPlayerControllerDA); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPyPlayerControllerDA); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPyPlayerControllerDA) \
	NO_API virtual ~UPyPlayerControllerDA();


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_18_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_21_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UPyPlayerControllerDA>();

#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_58_DELEGATE \
RSP_API void FOnKey_DelegateWrapper(const FMulticastScriptDelegate& OnKey);


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_64_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPyPlayerController(); \
	friend struct Z_Construct_UClass_APyPlayerController_Statics; \
public: \
	DECLARE_CLASS(APyPlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(APyPlayerController)


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_64_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	APyPlayerController(APyPlayerController&&); \
	APyPlayerController(const APyPlayerController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APyPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APyPlayerController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APyPlayerController) \
	NO_API virtual ~APyPlayerController();


#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_61_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_64_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_64_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h_64_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class APyPlayerController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_GameFramework_PyPlayerController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
