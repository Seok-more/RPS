// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/Trigger/BaseTriggerBox.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UPrimitiveComponent;
struct FHitResult;
#ifdef RSP_BaseTriggerBox_generated_h
#error "BaseTriggerBox.generated.h already included, missing '#pragma once' in BaseTriggerBox.h"
#endif
#define RSP_BaseTriggerBox_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnTrigger); \
	DECLARE_FUNCTION(execOnDeactive); \
	DECLARE_FUNCTION(execOnActive);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_CALLBACK_WRAPPERS
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTriggerInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTriggerInterface(UTriggerInterface&&); \
	UTriggerInterface(const UTriggerInterface&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTriggerInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTriggerInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTriggerInterface) \
	NO_API virtual ~UTriggerInterface();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUTriggerInterface(); \
	friend struct Z_Construct_UClass_UTriggerInterface_Statics; \
public: \
	DECLARE_CLASS(UTriggerInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UTriggerInterface)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_GENERATED_UINTERFACE_BODY() \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ITriggerInterface() {} \
public: \
	typedef UTriggerInterface UClassType; \
	typedef ITriggerInterface ThisClass; \
	static void Execute_OnActive(UObject* O, UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult const& SweepResult); \
	static void Execute_OnDeactive(UObject* O, UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex); \
	static void Execute_OnTrigger(UObject* O, UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult const& SweepResult); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_10_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_CALLBACK_WRAPPERS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UTriggerInterface>();

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnTriggered); \
	DECLARE_FUNCTION(execOnDeactivated); \
	DECLARE_FUNCTION(execOnActivated);


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABaseTriggerBox(); \
	friend struct Z_Construct_UClass_ABaseTriggerBox_Statics; \
public: \
	DECLARE_CLASS(ABaseTriggerBox, ATriggerBox, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(ABaseTriggerBox)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ABaseTriggerBox(ABaseTriggerBox&&); \
	ABaseTriggerBox(const ABaseTriggerBox&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABaseTriggerBox); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABaseTriggerBox); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ABaseTriggerBox) \
	NO_API virtual ~ABaseTriggerBox();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_37_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h_40_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class ABaseTriggerBox>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_Trigger_BaseTriggerBox_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
