// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RSP/Actors/Python/PyActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePyActor() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
RSP_API UClass* Z_Construct_UClass_APyActor();
RSP_API UClass* Z_Construct_UClass_APyActor_NoRegister();
RSP_API UClass* Z_Construct_UClass_UPyActorDA_NoRegister();
UPackage* Z_Construct_UPackage__Script_RSP();
// End Cross Module References

// Begin Class APyActor Function Py_CallEdit
struct Z_Construct_UFunction_APyActor_Py_CallEdit_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Actors/Python/PyActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APyActor_Py_CallEdit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APyActor, nullptr, "Py_CallEdit", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APyActor_Py_CallEdit_Statics::Function_MetaDataParams), Z_Construct_UFunction_APyActor_Py_CallEdit_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_APyActor_Py_CallEdit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APyActor_Py_CallEdit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APyActor::execPy_CallEdit)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Py_CallEdit();
	P_NATIVE_END;
}
// End Class APyActor Function Py_CallEdit

// Begin Class APyActor Function Py_CallProcess
struct Z_Construct_UFunction_APyActor_Py_CallProcess_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// U2P\n// \xec\x9d\xb4\xea\xb1\xb8 Runnable\xec\x97\x90 \xec\x9c\xa0\xec\xa7\x80\xed\x95\xa0\xec\xa7\x80, Actor\xec\x97\x90 \xec\x9c\xa0\xec\xa7\x80\xed\x95\xa0\xec\xa7\x80 \xea\xb3\xa0\xeb\xaf\xbc \xec\xa4\x91\n" },
#endif
		{ "ModuleRelativePath", "Actors/Python/PyActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "U2P\n\xec\x9d\xb4\xea\xb1\xb8 Runnable\xec\x97\x90 \xec\x9c\xa0\xec\xa7\x80\xed\x95\xa0\xec\xa7\x80, Actor\xec\x97\x90 \xec\x9c\xa0\xec\xa7\x80\xed\x95\xa0\xec\xa7\x80 \xea\xb3\xa0\xeb\xaf\xbc \xec\xa4\x91" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APyActor_Py_CallProcess_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APyActor, nullptr, "Py_CallProcess", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APyActor_Py_CallProcess_Statics::Function_MetaDataParams), Z_Construct_UFunction_APyActor_Py_CallProcess_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_APyActor_Py_CallProcess()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APyActor_Py_CallProcess_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APyActor::execPy_CallProcess)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Py_CallProcess();
	P_NATIVE_END;
}
// End Class APyActor Function Py_CallProcess

// Begin Class APyActor
void APyActor::StaticRegisterNativesAPyActor()
{
	UClass* Class = APyActor::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "Py_CallEdit", &APyActor::execPy_CallEdit },
		{ "Py_CallProcess", &APyActor::execPy_CallProcess },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APyActor);
UClass* Z_Construct_UClass_APyActor_NoRegister()
{
	return APyActor::StaticClass();
}
struct Z_Construct_UClass_APyActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Actors/Python/PyActor.h" },
		{ "ModuleRelativePath", "Actors/Python/PyActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Body_MetaData[] = {
		{ "Category", "PyActor" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actors/Python/PyActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PyActorDA_MetaData[] = {
		{ "Category", "PyActorDA" },
		{ "ModuleRelativePath", "Actors/Python/PyActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Body;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PyActorDA;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_APyActor_Py_CallEdit, "Py_CallEdit" }, // 4099438559
		{ &Z_Construct_UFunction_APyActor_Py_CallProcess, "Py_CallProcess" }, // 815906489
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APyActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyActor_Statics::NewProp_Body = { "Body", nullptr, (EPropertyFlags)0x00200800000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyActor, Body), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Body_MetaData), NewProp_Body_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APyActor_Statics::NewProp_PyActorDA = { "PyActorDA", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APyActor, PyActorDA), Z_Construct_UClass_UPyActorDA_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PyActorDA_MetaData), NewProp_PyActorDA_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APyActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyActor_Statics::NewProp_Body,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APyActor_Statics::NewProp_PyActorDA,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyActor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APyActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_RSP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APyActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APyActor_Statics::ClassParams = {
	&APyActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_APyActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_APyActor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APyActor_Statics::Class_MetaDataParams), Z_Construct_UClass_APyActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APyActor()
{
	if (!Z_Registration_Info_UClass_APyActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APyActor.OuterSingleton, Z_Construct_UClass_APyActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APyActor.OuterSingleton;
}
template<> RSP_API UClass* StaticClass<APyActor>()
{
	return APyActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APyActor);
APyActor::~APyActor() {}
// End Class APyActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APyActor, APyActor::StaticClass, TEXT("APyActor"), &Z_Registration_Info_UClass_APyActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APyActor), 605576542U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_376100611(TEXT("/Script/RSP"),
	Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_Projects_RSP_Source_RSP_Actors_Python_PyActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
