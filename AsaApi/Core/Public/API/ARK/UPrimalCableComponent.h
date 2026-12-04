#pragma once
#include "BulkForward.h"
#include "UProceduralMeshComponent.h"

struct UPrimalCableComponent : public UProceduralMeshComponent
{
public:
	UPrimalCableComponent() = delete;
	~UPrimalCableComponent() = delete;
	UPrimalCableComponent(const UPrimalCableComponent&) = delete;
	UPrimalCableComponent& operator=(const UPrimalCableComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalCableComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalCableComponent"); }

	FComponentReference& AttachEndToField() { return *GetNativePointerField<FComponentReference*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.AttachEndTo")); }
	UE::Math::TVector<double>& EndLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.EndLocation")); }
	float& CableLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.CableLength")); }
	int& NumSegmentsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.NumSegments")); }
	float& SubstepTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.SubstepTime")); }
	int& SolverIterationsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.SolverIterations")); }
	float& MaxParticleSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.MaxParticleSpeed")); }
	float& CableWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.CableWidth")); }
	int& NumSidesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.NumSides")); }
	float& TileMaterialField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.TileMaterial")); }
	bool& bRenderFirstHalfOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.bRenderFirstHalfOnly")); }
	float& TimeRemainderField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalCableComponent.TimeRemainder")); }
	BitFieldValue<bool, unsigned char> bEndPointIsInWorldSpace() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalCableComponent.bEndPointIsInWorldSpace")}; }
	USceneComponent* GetAttachEndOverrideComponent() { return NativeCall<USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.GetAttachEndOverrideComponent()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.OnRegister()")); }
	void SetAttachEndOverrideComponent(USceneComponent* component) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.SetAttachEndOverrideComponent(USceneComponent*)"), component); }
	void UpdateProceduralMesh(const TArray<UE::Math::TVector<float>, TSizedDefaultAllocator<32> >& InPoints) { NativeCall<void, const TArray<UE::Math::TVector<float>, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.UpdateProceduralMesh(TArray<UE::Math::TVector<float>,TSizedDefaultAllocator<32>>&)"), InPoints); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.GetNumMaterials()")); }
	void UpdateProceduralMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.UpdateProceduralMesh()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.CreateSceneProxy()")); }
	void SolveConstraints() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.SolveConstraints()")); }
	void MarkRenderDynamicDataDirtyBP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.MarkRenderDynamicDataDirtyBP()")); }
	UE::Math::TVector<double>* GetCableMidPoint(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.GetCableMidPoint()"), result); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.SendRenderDynamicData_Concurrent()")); }
	void GetEndPositions(UE::Math::TVector<double>& OutStartPosition, UE::Math::TVector<double>& OutEndPosition) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.GetEndPositions(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), OutStartPosition, OutEndPosition); }
	void SpreadOutParticles(const UE::Math::TVector<double>& StartPosition, const UE::Math::TVector<double>& EndPosition) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalCableComponent.SpreadOutParticles(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), StartPosition, EndPosition); }
};
