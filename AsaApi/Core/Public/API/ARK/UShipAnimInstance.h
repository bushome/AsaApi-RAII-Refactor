#pragma once
#include "BulkForward.h"
#include "UPrimalShipAnimInstance.h"

struct UShipAnimInstance : public UPrimalShipAnimInstance
{
public:
	UShipAnimInstance() = delete;
	~UShipAnimInstance() = delete;
	UShipAnimInstance(const UShipAnimInstance&) = delete;
	UShipAnimInstance& operator=(const UShipAnimInstance&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShipAnimInstance"); }

	float& WindSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShipAnimInstance.WindSpeed")); }
	UE::Math::TVector<double>& AnchorBaseSocketLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UShipAnimInstance.AnchorBaseSocketLocation")); }
	FName& AnchorBaseNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UShipAnimInstance.AnchorBaseName")); }
	float& AnchorDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShipAnimInstance.AnchorDistance")); }
	float& DefaultDeepAnchorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShipAnimInstance.DefaultDeepAnchor")); }
	int& AnchorRopeAlphaPrimativeDataIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShipAnimInstance.AnchorRopeAlphaPrimativeDataIndex")); }
	void NativeInitializeAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShipAnimInstance.NativeInitializeAnimation()")); }
	void UpdateAnchorDistance_Implementation(float DeltaSeconds, float& NewAnchorDistance) { NativeCall<void, float, float&>(this, ASAAPI_CACHED_FUNCTION("UShipAnimInstance.UpdateAnchorDistance_Implementation(float,float&)"), DeltaSeconds, NewAnchorDistance); }
	void UpdateWind() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShipAnimInstance.UpdateWind()")); }
	void NativeUpdateAnimation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShipAnimInstance.NativeUpdateAnimation(float)"), DeltaSeconds); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShipAnimInstance"); }
	void UpdateAnchorDistance(float DeltaSeconds, float& NewAnchorDistance) { NativeCall<void, float, float&>(this, ASAAPI_CACHED_FUNCTION("UShipAnimInstance.UpdateAnchorDistance(float,float&)"), DeltaSeconds, NewAnchorDistance); }
};
