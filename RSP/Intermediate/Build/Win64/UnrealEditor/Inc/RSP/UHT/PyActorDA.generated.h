// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/Python/DA/PyActorDA.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_PyActorDA_generated_h
#error "PyActorDA.generated.h already included, missing '#pragma once' in PyActorDA.h"
#endif
#define RSP_PyActorDA_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPyActorDA(); \
	friend struct Z_Construct_UClass_UPyActorDA_Statics; \
public: \
	DECLARE_CLASS(UPyActorDA, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UPyActorDA)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPyActorDA(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UPyActorDA(UPyActorDA&&); \
	UPyActorDA(const UPyActorDA&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPyActorDA); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPyActorDA); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPyActorDA) \
	NO_API virtual ~UPyActorDA();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_13_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_16_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UPyActorDA>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_DA_PyActorDA_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
