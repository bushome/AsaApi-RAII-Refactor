#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UControlRigComponent : public UPrimitiveComponent
{
public:
	UControlRigComponent() = delete;
	~UControlRigComponent() = delete;
	UControlRigComponent(const UControlRigComponent&) = delete;
	UControlRigComponent& operator=(const UControlRigComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UControlRigComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UControlRigComponent"); }

	FControlRigAssetStrongReference& ControlRigAssetReferenceField() { return *GetNativePointerField<FControlRigAssetStrongReference*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.ControlRigAssetReference")); }
	FControlRigComponentDelegate& OnPreInitializeDelegateField() { return *GetNativePointerField<FControlRigComponentDelegate*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.OnPreInitializeDelegate")); }
	FControlRigComponentDelegate& OnPostInitializeDelegateField() { return *GetNativePointerField<FControlRigComponentDelegate*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.OnPostInitializeDelegate")); }
	FControlRigComponentDelegate& OnPreConstructionDelegateField() { return *GetNativePointerField<FControlRigComponentDelegate*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.OnPreConstructionDelegate")); }
	FControlRigComponentDelegate& OnPostConstructionDelegateField() { return *GetNativePointerField<FControlRigComponentDelegate*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.OnPostConstructionDelegate")); }
	FControlRigComponentDelegate& OnPreForwardsSolveDelegateField() { return *GetNativePointerField<FControlRigComponentDelegate*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.OnPreForwardsSolveDelegate")); }
	FControlRigComponentDelegate& OnPostForwardsSolveDelegateField() { return *GetNativePointerField<FControlRigComponentDelegate*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.OnPostForwardsSolveDelegate")); }
	bool& bEnableLazyEvaluationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bEnableLazyEvaluation")); }
	float& LazyEvaluationPositionThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.LazyEvaluationPositionThreshold")); }
	float& LazyEvaluationRotationThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.LazyEvaluationRotationThreshold")); }
	float& LazyEvaluationScaleThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.LazyEvaluationScaleThreshold")); }
	bool& bResetTransformBeforeTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bResetTransformBeforeTick")); }
	bool& bResetInitialsBeforeConstructionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bResetInitialsBeforeConstruction")); }
	bool& bUpdateRigOnTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bUpdateRigOnTick")); }
	bool& bUpdateInEditorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bUpdateInEditor")); }
	bool& bDrawBonesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bDrawBones")); }
	bool& bShowDebugDrawingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bShowDebugDrawing")); }
	bool& bIsInsideInitializeBracketField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bIsInsideInitializeBracket")); }
	bool& bNeedsEvaluationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bNeedsEvaluation")); }
	TArray<int, TSizedDefaultAllocator<32> >& InputElementIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.InputElementIndices")); }
	bool& bNeedToInitializeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UControlRigComponent.bNeedToInitialize")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.CreateSceneProxy()")); }
	void HandleControlRigPostForwardsSolveEvent(UControlRig* InControlRig, const FName& InEventName) { NativeCall<void, UControlRig*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HandleControlRigPostForwardsSolveEvent(UControlRig*,FName&)"), InControlRig, InEventName); }
	void OnPreForwardsSolve_Implementation(UControlRigComponent* Component) { NativeCall<void, UControlRigComponent*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnPreForwardsSolve_Implementation(UControlRigComponent*)"), Component); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnRegister()")); }
	UControlRig* SetupControlRigIfRequired() { return NativeCall<UControlRig*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.SetupControlRigIfRequired()")); }
	void Initialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.Initialize()")); }
	void HandleControlRigPreForwardsSolveEvent(UControlRig* InControlRig, const FName& InEventName) { NativeCall<void, UControlRig*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HandleControlRigPreForwardsSolveEvent(UControlRig*,FName&)"), InControlRig, InEventName); }
	void ClearMappedElements() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.ClearMappedElements()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.BeginDestroy()")); }
	static bool HasTickDependency(const UObject* InDependent, const UObject* InDependency, FString* OutErrorMessage) { return NativeCall<bool, const UObject*, const UObject*, FString*>(nullptr, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HasTickDependency(UObject*,UObject*,FString*)"), InDependent, InDependency, OutErrorMessage); }
	void SetControlRig(UControlRig* InControlRig) { NativeCall<void, UControlRig*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.SetControlRig(UControlRig*)"), InControlRig); }
	static FName GetComponentNameWithinActor(UActorComponent* InComponent) { return NativeCall<FName, UActorComponent*>(nullptr, ASAAPI_CACHED_FUNCTION("UControlRigComponent.GetComponentNameWithinActor(UActorComponent*)"), InComponent); }
	UE::Math::TTransform<double>* GetControlTransform(UE::Math::TTransform<double>* result, FName ControlName, EControlRigComponentSpace Space) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, EControlRigComponentSpace>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.GetControlTransform(FName,EControlRigComponentSpace)"), result, ControlName, Space); }
	void OnPreInitialize_Implementation(UControlRigComponent* Component) { NativeCall<void, UControlRigComponent*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnPreInitialize_Implementation(UControlRigComponent*)"), Component); }
	void TransferOutputs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.TransferOutputs()")); }
	void HandleControlRigPreConstructionEvent(UControlRig* InControlRig, const FName& InEventName) { NativeCall<void, UControlRig*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HandleControlRigPreConstructionEvent(UControlRig*,FName&)"), InControlRig, InEventName); }
	void OnPreConstruction_Implementation(UControlRigComponent* Component) { NativeCall<void, UControlRigComponent*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnPreConstruction_Implementation(UControlRigComponent*)"), Component); }
	void Update(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.Update(float)"), DeltaTime); }
	static bool AllowsTickDependency(const UObject* InDependent, const UObject* InDependency, FString* OutErrorMessage) { return NativeCall<bool, const UObject*, const UObject*, FString*>(nullptr, ASAAPI_CACHED_FUNCTION("UControlRigComponent.AllowsTickDependency(UObject*,UObject*,FString*)"), InDependent, InDependency, OutErrorMessage); }
	void ValidateMappingData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.ValidateMappingData()")); }
	void HandleControlRigExecutedEvent(URigVMHost* InControlRig, const FName& InEventName) { NativeCall<void, URigVMHost*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HandleControlRigExecutedEvent(URigVMHost*,FName&)"), InControlRig, InEventName); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.Serialize(FArchive&)"), Ar); }
	void OnPostConstruction_Implementation(UControlRigComponent* Component) { NativeCall<void, UControlRigComponent*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnPostConstruction_Implementation(UControlRigComponent*)"), Component); }
	UControlRig* GetControlRig() { return NativeCall<UControlRig*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.GetControlRig()")); }
	void OnPostInitialize_Implementation(UControlRigComponent* Component) { NativeCall<void, UControlRigComponent*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnPostInitialize_Implementation(UControlRigComponent*)"), Component); }
	void OnPostForwardsSolve_Implementation(UControlRigComponent* Component) { NativeCall<void, UControlRigComponent*>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnPostForwardsSolve_Implementation(UControlRigComponent*)"), Component); }
	void TransferInputs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.TransferInputs()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.OnUnregister()")); }
	void HandleControlRigInitializedEvent(URigVMHost* InControlRig, const FName& InEventName) { NativeCall<void, URigVMHost*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HandleControlRigInitializedEvent(URigVMHost*,FName&)"), InControlRig, InEventName); }
	void HandleControlRigPostConstructionEvent(UControlRig* InControlRig, const FName& InEventName) { NativeCall<void, UControlRig*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UControlRigComponent.HandleControlRigPostConstructionEvent(UControlRig*,FName&)"), InControlRig, InEventName); }
};
