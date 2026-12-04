#pragma once


//struct FHitResult
//{
//	int FaceIndex;
//	float Time;
//	float Distance;
//	UE::Math::TVector<double> Location;
//	UE::Math::TVector<double> ImpactPoint;
//	UE::Math::TVector<double> Normal;
//	UE::Math::TVector<double> ImpactNormal;
//	UE::Math::TVector<double> TraceStart;
//	UE::Math::TVector<double> TraceEnd;
//	float PenetrationDepth;
//	int MyItem;
//	int Item;
//	unsigned __int8 ElementIndex;
//	unsigned __int8 bBlockingHit : 1;
//	unsigned __int8 bStartPenetrating : 1;
//	unsigned __int32 bVolatileCollision : 1;
//	TWeakObjectPtr<UPhysicalMaterial> PhysMaterial;
//	FActorInstanceHandle HitObjectHandle;
//	TWeakObjectPtr<UPrimitiveComponent> Component;
//	FName BoneName;
//	FName MyBoneName;
//};

struct FHitResult
{
	// Fields

	int& FaceIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHitResult.FaceIndex")); }
	float& TimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHitResult.Time")); }
	float& DistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHitResult.Distance")); }
	FVector_NetQuantize& LocationField() { return *GetNativePointerField<FVector_NetQuantize*>(this, ASAAPI_CACHED_FIELD("FHitResult.Location")); }
	FVector_NetQuantize& ImpactPointField() { return *GetNativePointerField<FVector_NetQuantize*>(this, ASAAPI_CACHED_FIELD("FHitResult.ImpactPoint")); }
	FVector_NetQuantizeNormal& NormalField() { return *GetNativePointerField<FVector_NetQuantizeNormal*>(this, ASAAPI_CACHED_FIELD("FHitResult.Normal")); }
	FVector_NetQuantizeNormal& ImpactNormalField() { return *GetNativePointerField<FVector_NetQuantizeNormal*>(this, ASAAPI_CACHED_FIELD("FHitResult.ImpactNormal")); }
	FVector_NetQuantize& TraceStartField() { return *GetNativePointerField<FVector_NetQuantize*>(this, ASAAPI_CACHED_FIELD("FHitResult.TraceStart")); }
	FVector_NetQuantize& TraceEndField() { return *GetNativePointerField<FVector_NetQuantize*>(this, ASAAPI_CACHED_FIELD("FHitResult.TraceEnd")); }
	float& PenetrationDepthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHitResult.PenetrationDepth")); }
	int& MyItemField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHitResult.MyItem")); }
	int& ItemField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHitResult.Item")); }
	TWeakObjectPtr<UPhysicalMaterial>& PhysMaterialField() { return *GetNativePointerField<TWeakObjectPtr<UPhysicalMaterial>*>(this, ASAAPI_CACHED_FIELD("FHitResult.PhysMaterial")); }
	FActorInstanceHandle& HitObjectHandleField() { return *GetNativePointerField<FActorInstanceHandle*>(this, ASAAPI_CACHED_FIELD("FHitResult.HitObjectHandle")); }
	TWeakObjectPtr<UPrimitiveComponent>& ComponentField() { return *GetNativePointerField<TWeakObjectPtr<UPrimitiveComponent>*>(this, ASAAPI_CACHED_FIELD("FHitResult.Component")); }
	FName& BoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FHitResult.BoneName")); }
	FName& MyBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FHitResult.MyBoneName")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bBlockingHit() { return { this, ASAAPI_CACHED_BITFIELD("FHitResult.bBlockingHit") }; }
	BitFieldValue<bool, unsigned __int32> bStartPenetrating() { return { this, ASAAPI_CACHED_BITFIELD("FHitResult.bStartPenetrating") }; }
	BitFieldValue<bool, unsigned __int32> bVolatileCollision() { return { this, ASAAPI_CACHED_BITFIELD("FHitResult.bVolatileCollision") }; }

	// Functions

// 	static FHitResult* GetReversedHit(FHitResult* result, const FHitResult* Hit) { return NativeCall<FHitResult*, FHitResult*, const FHitResult*>(nullptr, "FHitResult.GetReversedHit(FHitResult&)", result, Hit); }
// FUNCTION MISSING: FHitResult.GetReversedHit(FHitResult&)
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FHitResult>(); }
	bool NetSerialize(FArchive* Ar, UPackageMap* Map, bool* bOutSuccess) { return NativeCall<bool, FArchive*, UPackageMap*, bool*>(this, ASAAPI_CACHED_FUNCTION("FHitResult.NetSerialize(FArchive&,UPackageMap*,bool&)"), Ar, Map, bOutSuccess); }
};