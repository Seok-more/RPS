// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Action/Item/ItemAction.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_ItemAction_generated_h
#error "ItemAction.generated.h already included, missing '#pragma once' in ItemAction.h"
#endif
#define RSP_ItemAction_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUItemAction(); \
	friend struct Z_Construct_UClass_UItemAction_Statics; \
public: \
	DECLARE_CLASS(UItemAction, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UItemAction)


#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UItemAction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UItemAction(UItemAction&&); \
	UItemAction(const UItemAction&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UItemAction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UItemAction); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UItemAction) \
	NO_API virtual ~UItemAction();


#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_12_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UItemAction>();

#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_49_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUItemAction_Weapon(); \
	friend struct Z_Construct_UClass_UItemAction_Weapon_Statics; \
public: \
	DECLARE_CLASS(UItemAction_Weapon, UItemAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(UItemAction_Weapon)


#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_49_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UItemAction_Weapon(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UItemAction_Weapon(UItemAction_Weapon&&); \
	UItemAction_Weapon(const UItemAction_Weapon&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UItemAction_Weapon); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UItemAction_Weapon); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UItemAction_Weapon) \
	NO_API virtual ~UItemAction_Weapon();


#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_46_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_49_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_49_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h_49_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class UItemAction_Weapon>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Action_Item_ItemAction_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
