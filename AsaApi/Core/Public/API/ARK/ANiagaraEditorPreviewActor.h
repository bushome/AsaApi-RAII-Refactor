#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ANiagaraEditorPreviewActor : public AActor
{
public:
	ANiagaraEditorPreviewActor() = delete;
	~ANiagaraEditorPreviewActor() = delete;
	ANiagaraEditorPreviewActor(const ANiagaraEditorPreviewActor&) = delete;
	ANiagaraEditorPreviewActor& operator=(const ANiagaraEditorPreviewActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANiagaraEditorPreviewActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANiagaraEditorPreviewActor"); }

	double& MotionDurationField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.MotionDuration")); }
	double& ShapeTensionField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.ShapeTension")); }
	double& ShapeScaleField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.ShapeScale")); }
	UE::Math::TRotator<double>& ShapeRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.ShapeRotation")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& CustomShapePointsField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.CustomShapePoints")); }
	double& CircleRadiusField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.CircleRadius")); }
	UE::Math::TVector2<double>& SquareSizeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.SquareSize")); }
	UE::Math::TVector2<double>& TriangleSizeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ANiagaraEditorPreviewActor.TriangleSize")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ANiagaraEditorPreviewActor.Tick(float)"), DeltaSeconds); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANiagaraEditorPreviewActor.PostUnregisterAllComponents()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANiagaraEditorPreviewActor.PostRegisterAllComponents()")); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANiagaraEditorPreviewActor.ShouldTickIfViewportsOnly()")); }
};
