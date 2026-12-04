#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AMatineeCapture : public AActor
{
public:
	AMatineeCapture() = delete;
	~AMatineeCapture() = delete;
	AMatineeCapture(const AMatineeCapture&) = delete;
	AMatineeCapture& operator=(const AMatineeCapture&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMatineeCapture"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMatineeCapture"); }

	AMatineeActor*& MatineeActorField() { return *GetNativePointerField<AMatineeActor**>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.MatineeActor")); }
	float& CaptureFPSField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.CaptureFPS")); }
	int& ResXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.ResX")); }
	int& ResYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.ResY")); }
	float& PreviewMatineeTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.PreviewMatineeTime")); }
	bool& bBeginCaptureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.bBeginCapture")); }
	bool& bCancelCaptureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.bCancelCapture")); }
	float& CaptureIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.CaptureInterval")); }
	bool& bIsCapturingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.bIsCapturing")); }
	int& CaptureIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.CaptureIndex")); }
	float& PreCaptureInterPositionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.PreCaptureInterPosition")); }
	int& TotalCapturesCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMatineeCapture.TotalCapturesCount")); }
};
