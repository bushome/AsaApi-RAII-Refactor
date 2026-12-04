#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UMaterialParameterCollection : public UObject
{
public:
	UMaterialParameterCollection() = delete;
	~UMaterialParameterCollection() = delete;
	UMaterialParameterCollection(const UMaterialParameterCollection&) = delete;
	UMaterialParameterCollection& operator=(const UMaterialParameterCollection&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialParameterCollection"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialParameterCollection"); }
	FGuid& StateIdField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollection.StateId")); }
	FGuid& BaseStateIdField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollection.BaseStateId")); }
	FThreadSafeBool& ReleasedByRTField() { return *GetNativePointerField<FThreadSafeBool*>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollection.ReleasedByRT")); }
	FMaterialParameterCollectionInstanceResource*& DefaultResourceField() { return *GetNativePointerField<FMaterialParameterCollectionInstanceResource**>(this, ASAAPI_CACHED_FIELD("UMaterialParameterCollection.DefaultResource")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.BeginDestroy()")); }
	FGuid* GetParameterId(FGuid* result, FName ParameterName) { return NativeCall<FGuid*, FGuid*, FName>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetParameterId(FName)"), result, ParameterName); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.PostInitProperties()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.PostLoad()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.IsReadyForFinishDestroy()")); }
	UMaterialParameterCollection* GetBaseParameterCollection() { return NativeCall<UMaterialParameterCollection*>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetBaseParameterCollection()")); }
	void GetParameterNames(TArray<FName, TSizedDefaultAllocator<32> >& OutParameterNames, bool bVectorParameters) { NativeCall<void, TArray<FName, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetParameterNames(TArray<FName,TSizedDefaultAllocator<32>>&,bool)"), OutParameterNames, bVectorParameters); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetVectorParameterNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetVectorParameterNames()"), result); }
	float GetScalarParameterDefaultValue(FName ParameterName, bool& bParameterFound) { return NativeCall<float, FName, bool&>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetScalarParameterDefaultValue(FName,bool&)"), ParameterName, bParameterFound); }
	bool CanBeInCluster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.CanBeInCluster()")); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetScalarParameterNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetScalarParameterNames()"), result); }
	FName GetParameterName(const FGuid& Id) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, const FGuid &>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.GetParameterName(FGuid&)"), AsaReturnPointer, Id); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.FinishDestroy()")); }
	bool UpdateOverrides(UMaterialParameterCollection* BaseCollection) { return NativeCall<bool, UMaterialParameterCollection*>(this, ASAAPI_CACHED_FUNCTION("UMaterialParameterCollection.UpdateOverrides(UMaterialParameterCollection*)"), BaseCollection); }
};
