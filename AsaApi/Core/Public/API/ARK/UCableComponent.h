#pragma once
#include "BulkForward.h"
#include "UMeshComponent.h"

struct UCableComponent : public UMeshComponent
{
public:
	UCableComponent() = delete;
	~UCableComponent() = delete;
	UCableComponent(const UCableComponent&) = delete;
	UCableComponent& operator=(const UCableComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCableComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCableComponent"); }

	bool& bAttachStartField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bAttachStart")); }
	bool& bAttachEndField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bAttachEnd")); }
	FComponentReference& AttachEndToField() { return *GetNativePointerField<FComponentReference*>(this, ASAAPI_CACHED_FIELD("UCableComponent.AttachEndTo")); }
	FName& AttachEndToSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UCableComponent.AttachEndToSocketName")); }
	UE::Math::TVector<double>& EndLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UCableComponent.EndLocation")); }
	float& CableLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.CableLength")); }
	int& NumSegmentsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCableComponent.NumSegments")); }
	float& SubstepTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.SubstepTime")); }
	int& SolverIterationsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCableComponent.SolverIterations")); }
	bool& bEnableStiffnessField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bEnableStiffness")); }
	bool& bUseSubsteppingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bUseSubstepping")); }
	bool& bSkipCableUpdateWhenNotVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bSkipCableUpdateWhenNotVisible")); }
	bool& bSkipCableUpdateWhenNotOwnerRecentlyRenderedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bSkipCableUpdateWhenNotOwnerRecentlyRendered")); }
	bool& bEnableCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bEnableCollision")); }
	float& CollisionFrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.CollisionFriction")); }
	UE::Math::TVector<double>& CableForceField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UCableComponent.CableForce")); }
	float& CableGravityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.CableGravityScale")); }
	float& CableWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.CableWidth")); }
	int& NumSidesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCableComponent.NumSides")); }
	float& TileMaterialField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.TileMaterial")); }
	bool& bResetAfterTeleportField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bResetAfterTeleport")); }
	float& TeleportDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.TeleportDistanceThreshold")); }
	float& TeleportRotationThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.TeleportRotationThreshold")); }
	bool& bTeleportAfterReattachField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bTeleportAfterReattach")); }
	float& TimeRemainderField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCableComponent.TimeRemainder")); }
	UE::Math::TVector<double>& LastEndPointField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UCableComponent.LastEndPoint")); }
	UE::Math::TVector<double>& LastEndLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UCableComponent.LastEndLocation")); }
	UE::Math::TVector<double>& LastStartPointField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UCableComponent.LastStartPoint")); }
	bool& bLastStartAttachedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bLastStartAttached")); }
	bool& bLastEndAttachedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCableComponent.bLastEndAttached")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	void PerformCableCollision() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.PerformCableCollision()")); }
	void GetEndPositions(UE::Math::TVector<double>& OutStartPosition, UE::Math::TVector<double>& OutEndPosition) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.GetEndPositions(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), OutStartPosition, OutEndPosition); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.SendRenderDynamicData_Concurrent()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.PostLoad()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.CreateSceneProxy()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.GetNumMaterials()")); }
	void VerletIntegrate(float InSubstepTime, const UE::Math::TVector<double>& Gravity) { NativeCall<void, float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.VerletIntegrate(float,UE::Math::TVector<double>&)"), InSubstepTime, Gravity); }
	UE::Math::TTransform<double>* GetSocketTransform(UE::Math::TTransform<double>* result, FName InSocketName, ERelativeTransformSpace TransformSpace) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, ERelativeTransformSpace>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.GetSocketTransform(FName,ERelativeTransformSpace)"), result, InSocketName, TransformSpace); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.OnRegister()")); }
	bool DoesSocketExist(FName InSocketName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.DoesSocketExist(FName)"), InSocketName); }
	void DoTeleportCorrections(const UE::Math::TVector<double>& StartPosition, const UE::Math::TVector<double>& EndPosition) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.DoTeleportCorrections(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), StartPosition, EndPosition); }
	void SolveConstraints() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.SolveConstraints()")); }
	void OnVisibilityChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.OnVisibilityChanged()")); }
	bool HasAnySockets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCableComponent.HasAnySockets()")); }
};
