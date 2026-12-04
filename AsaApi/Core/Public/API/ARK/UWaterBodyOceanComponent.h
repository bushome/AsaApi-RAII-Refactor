#pragma once
#include "BulkForward.h"
#include "UWaterBodyComponent.h"

struct UWaterBodyOceanComponent : public UWaterBodyComponent
{
public:
	UWaterBodyOceanComponent() = delete;
	~UWaterBodyOceanComponent() = delete;
	UWaterBodyOceanComponent(const UWaterBodyOceanComponent&) = delete;
	UWaterBodyOceanComponent& operator=(const UWaterBodyOceanComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterBodyOceanComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterBodyOceanComponent"); }

	UE::Math::TVector<double>& CollisionExtentsField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UWaterBodyOceanComponent.CollisionExtents")); }
	UE::Math::TVector2<double>& OceanExtentsField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UWaterBodyOceanComponent.OceanExtents")); }
	UE::Math::TVector2<double>& SavedZoneLocationField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UWaterBodyOceanComponent.SavedZoneLocation")); }
	bool& bCenterOnWaterZoneField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyOceanComponent.bCenterOnWaterZone")); }
	float& HeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterBodyOceanComponent.HeightOffset")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetCollisionComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result, bool bInOnlyEnabledComponents) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.GetCollisionComponents(bool)"), result, bInOnlyEnabledComponents); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.Reset()")); }
	void OnPostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.OnPostRegisterAllComponents()")); }
	bool IsBodyDynamic() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.IsBodyDynamic()")); }
	float GetHeightOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.GetHeightOffset()")); }
	void SetHeightOffset(float InHeightOffset) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.SetHeightOffset(float)"), InHeightOffset); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.PostLoad()")); }
	void OnPostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.OnPostActorCreated()")); }
	void BeginUpdateWaterBody() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.BeginUpdateWaterBody()")); }
	void OnUpdateBody(bool bWithExclusionVolumes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.OnUpdateBody(bool)"), bWithExclusionVolumes); }
	UE::Math::TVector<double>* GetCollisionExtents(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyOceanComponent.GetCollisionExtents()"), result); }
};
