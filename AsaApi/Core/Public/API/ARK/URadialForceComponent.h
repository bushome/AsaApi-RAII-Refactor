#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct URadialForceComponent : public USceneComponent
{
public:
	URadialForceComponent() = delete;
	~URadialForceComponent() = delete;
	URadialForceComponent(const URadialForceComponent&) = delete;
	URadialForceComponent& operator=(const URadialForceComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URadialForceComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URadialForceComponent"); }

	float& RadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialForceComponent.Radius")); }
	float& ImpulseStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialForceComponent.ImpulseStrength")); }
	float& ForceStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialForceComponent.ForceStrength")); }
	float& DestructibleDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialForceComponent.DestructibleDamage")); }
	FCollisionObjectQueryParams& CollisionObjectQueryParamsField() { return *GetNativePointerField<FCollisionObjectQueryParams*>(this, ASAAPI_CACHED_FIELD("URadialForceComponent.CollisionObjectQueryParams")); }
	BitFieldValue<bool, unsigned __int32> bImpulseVelChange() { return { this, ASAAPI_CACHED_BITFIELD("URadialForceComponent.bImpulseVelChange")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreOwningActor() { return { this, ASAAPI_CACHED_BITFIELD("URadialForceComponent.bIgnoreOwningActor")}; }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("URadialForceComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void FireImpulse() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URadialForceComponent.FireImpulse()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URadialForceComponent.BeginPlay()")); }
	void UpdateCollisionObjectQueryParams() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URadialForceComponent.UpdateCollisionObjectQueryParams()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URadialForceComponent.PostLoad()")); }
};
