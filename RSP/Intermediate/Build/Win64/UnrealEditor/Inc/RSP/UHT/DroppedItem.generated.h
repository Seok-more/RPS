// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Actors/Item/DroppedItem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RSP_DroppedItem_generated_h
#error "DroppedItem.generated.h already included, missing '#pragma once' in DroppedItem.h"
#endif
#define RSP_DroppedItem_generated_h

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_15_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FDroppedItemTableRow_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> RSP_API UScriptStruct* StaticStruct<struct FDroppedItemTableRow>();

#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADroppedItem(); \
	friend struct Z_Construct_UClass_ADroppedItem_Statics; \
public: \
	DECLARE_CLASS(ADroppedItem, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/RSP"), NO_API) \
	DECLARE_SERIALIZER(ADroppedItem)


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_35_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ADroppedItem(ADroppedItem&&); \
	ADroppedItem(const ADroppedItem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADroppedItem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADroppedItem); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ADroppedItem) \
	NO_API virtual ~ADroppedItem();


#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_32_PROLOG
#define FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_35_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RSP_API UClass* StaticClass<class ADroppedItem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_RSP_Source_RSP_Actors_Item_DroppedItem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
