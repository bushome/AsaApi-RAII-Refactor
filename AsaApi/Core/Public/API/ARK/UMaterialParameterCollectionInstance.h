#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UMaterialParameterCollectionInstance : public UObject
{
public:
	UMaterialParameterCollectionInstance() = delete;
	~UMaterialParameterCollectionInstance() = delete;
	UMaterialParameterCollectionInstance(const UMaterialParameterCollectionInstance&) = delete;
	UMaterialParameterCollectionInstance& operator=(const UMaterialParameterCollectionInstance&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialParameterCollectionInstance"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialParameterCollectionInstance"); }
	bool& bLoggedMissingParameterWarningField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollectionInstance.bLoggedMissingParameterWarning")); }
	TWeakObjectPtr<UWorld, FWeakObjectPtr>& WorldField() { return *GetNativePointerField<TWeakObjectPtr<UWorld, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollectionInstance.World")); }
	FMaterialParameterCollectionInstanceResource*& ResourceField() { return *GetNativePointerField<FMaterialParameterCollectionInstanceResource**>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollectionInstance.Resource")); }
	bool& bNeedsRenderStateUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollectionInstance.bNeedsRenderStateUpdate")); }
	bool GetVectorParameterValue(const FCollectionVectorParameter& Parameter, FLinearColor& OutParameterValue) { return NativeCall<bool, const FCollectionVectorParameter&, FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.GetVectorParameterValue(FCollectionVectorParameter&,FLinearColor&)"), Parameter, OutParameterValue); }
	bool GetScalarParameterValue(FName ParameterName, float& OutParameterValue) { return NativeCall<bool, FName, float&>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.GetScalarParameterValue(FName,float&)"), ParameterName, OutParameterValue); }
	bool GetVectorParameterValue(FName ParameterName, FLinearColor& OutParameterValue) { return NativeCall<bool, FName, FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.GetVectorParameterValue(FName,FLinearColor&)"), ParameterName, OutParameterValue); }
	void DeferredUpdateRenderState(bool bRecreateUniformBuffer) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.DeferredUpdateRenderState(bool)"), bRecreateUniformBuffer); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.PostInitProperties()")); }
	bool SetVectorParameterValue(FName ParameterName, const FLinearColor& ParameterValue) { return NativeCall<bool, FName, const FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.SetVectorParameterValue(FName,FLinearColor&)"), ParameterName, ParameterValue); }
	bool GetScalarParameterValue(const FCollectionScalarParameter& Parameter, float& OutParameterValue) { return NativeCall<bool, const FCollectionScalarParameter&, float&>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.GetScalarParameterValue(FCollectionScalarParameter&,float&)"), Parameter, OutParameterValue); }
	void UpdateRenderState(bool bRecreateUniformBuffer) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.UpdateRenderState(bool)"), bRecreateUniformBuffer); }
	bool SetScalarParameterValue(FName ParameterName, float ParameterValue) { return NativeCall<bool, FName, float>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.SetScalarParameterValue(FName,float)"), ParameterName, ParameterValue); }
	void SetCollection(UMaterialParameterCollection* InCollection, UWorld* InWorld) { NativeCall<void, UMaterialParameterCollection*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.SetCollection(UMaterialParameterCollection*,UWorld*)"), InCollection, InWorld); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollectionInstance.FinishDestroy()")); }
};
