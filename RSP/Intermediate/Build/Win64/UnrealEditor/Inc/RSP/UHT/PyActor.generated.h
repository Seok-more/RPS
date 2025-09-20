// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/Python/PyActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_PyActor_generated_h
#error "PyActor.generated.h already included, missing '#pragma once' in PyActor.h"
#endif
#define RSP_PyActor_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPy_CallEdit); \
	DECLARE_FUNCTION(execPy_CallProcess);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPyActor(); \
	friend struct Z_Construct_UClass_APyActor_Statics; \
public: \
	DECLARE_CLASS(APyActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(APyActor)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	APyActor(APyActor&&); \
	APyActor(const APyActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APyActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APyActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APyActor) \
	NO_API virtual ~APyActor();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_12_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class APyActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
