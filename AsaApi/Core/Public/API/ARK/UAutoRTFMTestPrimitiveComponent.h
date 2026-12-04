#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UAutoRTFMTestPrimitiveComponent : public UPrimitiveComponent
{
public:
	UAutoRTFMTestPrimitiveComponent() = delete;
	~UAutoRTFMTestPrimitiveComponent() = delete;
	UAutoRTFMTestPrimitiveComponent(const UAutoRTFMTestPrimitiveComponent&) = delete;
	UAutoRTFMTestPrimitiveComponent& operator=(const UAutoRTFMTestPrimitiveComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAutoRTFMTestPrimitiveComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAutoRTFMTestPrimitiveComponent"); }

	int& ValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UAutoRTFMTestPrimitiveComponent.Value")); }
	UBodySetup*& BodySetupField() { return *GetNativePointerField<UBodySetup**>(this, ASAAPI_CACHED_FIELD("UAutoRTFMTestPrimitiveComponent.BodySetup")); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UAutoRTFMTestPrimitiveComponent.GetBodySetup()")); }
};
