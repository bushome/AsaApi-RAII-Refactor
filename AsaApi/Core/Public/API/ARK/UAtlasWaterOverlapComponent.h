#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UAtlasWaterOverlapComponent : public USceneComponent
{
public:
	UAtlasWaterOverlapComponent() = delete;
	~UAtlasWaterOverlapComponent() = delete;
	UAtlasWaterOverlapComponent(const UAtlasWaterOverlapComponent&) = delete;
	UAtlasWaterOverlapComponent& operator=(const UAtlasWaterOverlapComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAtlasWaterOverlapComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAtlasWaterOverlapComponent"); }

	FComponentWaterOverlapSignature& OnComponentEnterWaterField() { return *GetNativePointerField<FComponentWaterOverlapSignature*>(this, ASAAPI_CACHED_FIELD("UAtlasWaterOverlapComponent.OnComponentEnterWater")); }
	FComponentWaterOverlapSignature& OnComponentExitWaterField() { return *GetNativePointerField<FComponentWaterOverlapSignature*>(this, ASAAPI_CACHED_FIELD("UAtlasWaterOverlapComponent.OnComponentExitWater")); }
	UE::Math::TVector<double>& PreviousWorldPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UAtlasWaterOverlapComponent.PreviousWorldPosition")); }
	float& PreviousWaterHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAtlasWaterOverlapComponent.PreviousWaterHeight")); }
	bool& PreviousDataValidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAtlasWaterOverlapComponent.PreviousDataValid")); }
	bool& bRegisteredWithOceanField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAtlasWaterOverlapComponent.bRegisteredWithOcean")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAtlasWaterOverlapComponent.ShouldCreatePhysicsState()")); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAtlasWaterOverlapComponent.HasValidPhysicsState()")); }
};
