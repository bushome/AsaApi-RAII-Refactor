#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UNeuralProfile : public UObject
{
public:
	UNeuralProfile() = delete;
	~UNeuralProfile() = delete;
	UNeuralProfile(const UNeuralProfile&) = delete;
	UNeuralProfile& operator=(const UNeuralProfile&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNeuralProfile"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNeuralProfile"); }
	FNeuralProfileStruct& SettingsField() { return *GetNativePointerField<FNeuralProfileStruct*>(this, ASAAPI_CACHED_FIELD("UNeuralProfile.Settings")); }
	FGuid& GuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UNeuralProfile.Guid")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNeuralProfile.BeginDestroy()")); }
};
