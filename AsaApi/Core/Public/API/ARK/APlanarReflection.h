#pragma once
#include "BulkForward.h"
#include "ASceneCapture.h"

struct APlanarReflection : public ASceneCapture
{
public:
	APlanarReflection() = delete;
	~APlanarReflection() = delete;
	APlanarReflection(const APlanarReflection&) = delete;
	APlanarReflection& operator=(const APlanarReflection&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APlanarReflection"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APlanarReflection"); }

	bool& bShowPreviewPlane_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APlanarReflection.bShowPreviewPlane_DEPRECATED")); }
	void OnInterpToggle(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlanarReflection.OnInterpToggle(bool)"), bEnable); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlanarReflection.PostLoad()")); }
};
