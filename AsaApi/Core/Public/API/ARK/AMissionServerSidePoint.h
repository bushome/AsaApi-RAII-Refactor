#pragma once
#include "BulkForward.h"
#include "APrimalPointNote.h"

struct AMissionServerSidePoint : public APrimalPointNote
{
public:
	AMissionServerSidePoint() = delete;
	~AMissionServerSidePoint() = delete;
	AMissionServerSidePoint(const AMissionServerSidePoint&) = delete;
	AMissionServerSidePoint& operator=(const AMissionServerSidePoint&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMissionServerSidePoint"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMissionServerSidePoint"); }

	FName& TriggerKeyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.TriggerKey")); }
	int& TriggerOrderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.TriggerOrder")); }
	int& CustomDataIntField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.CustomDataInt")); }
	float& CustomDataFloatField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.CustomDataFloat")); }
	TArray<float, TSizedDefaultAllocator<32> >& CustomDataFloatArrayField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.CustomDataFloatArray")); }
	UE::Math::TVector<double>& CustomDataVectorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.CustomDataVector")); }
	FString& CustomDataStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AMissionServerSidePoint.CustomDataString")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionServerSidePoint.Destroyed()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionServerSidePoint.PostInitializeComponents()")); }
	void SetTriggerKey(FName NewTriggerKey) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AMissionServerSidePoint.SetTriggerKey(FName)"), NewTriggerKey); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AMissionServerSidePoint.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
