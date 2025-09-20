// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Subsystem/ActorPoolSubsystem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_ActorPoolSubsystem_generated_h
#error "ActorPoolSubsystem.generated.h already included, missing '#pragma once' in ActorPoolSubsystem.h"
#endif
#define RSP_ActorPoolSubsystem_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUActorPoolSubsystem(); \
	friend struct Z_Construct_UClass_UActorPoolSubsystem_Statics; \
public: \
	DECLARE_CLASS(UActorPoolSubsystem, UWorldSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UActorPoolSubsystem)


#define FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UActorPoolSubsystem(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UActorPoolSubsystem(UActorPoolSubsystem&&); \
	UActorPoolSubsystem(const UActorPoolSubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UActorPoolSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UActorPoolSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UActorPoolSubsystem) \
	NO_API virtual ~UActorPoolSubsystem();


#define FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h_14_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h_17_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UActorPoolSubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Subsystem_ActorPoolSubsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
