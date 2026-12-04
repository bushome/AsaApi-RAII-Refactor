#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ATargetArea : public AActor
{
public:
	ATargetArea() = delete;
	~ATargetArea() = delete;
	ATargetArea(const ATargetArea&) = delete;
	ATargetArea& operator=(const ATargetArea&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ATargetArea"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATargetArea"); }

	float& RadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATargetArea.Radius")); }
	USphereComponent*& MySphereComponentField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("ATargetArea.MySphereComponent")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ATargetArea.Tick(float)"), DeltaSeconds); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATargetArea.BeginPlay()")); }
};
