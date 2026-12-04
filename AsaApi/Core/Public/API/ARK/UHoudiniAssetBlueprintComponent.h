#pragma once
#include "BulkForward.h"
#include "UHoudiniAssetComponent.h"

struct UHoudiniAssetBlueprintComponent : public UHoudiniAssetComponent
{
public:
	UHoudiniAssetBlueprintComponent() = delete;
	~UHoudiniAssetBlueprintComponent() = delete;
	UHoudiniAssetBlueprintComponent(const UHoudiniAssetBlueprintComponent&) = delete;
	UHoudiniAssetBlueprintComponent& operator=(const UHoudiniAssetBlueprintComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHoudiniAssetBlueprintComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHoudiniAssetBlueprintComponent"); }

	TWeakObjectPtr<UBlueprint, FWeakObjectPtr>& CachedBlueprintField() { return *GetNativePointerField<TWeakObjectPtr<UBlueprint, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.CachedBlueprint")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& CachedActorCDOField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.CachedActorCDO")); }
	TWeakObjectPtr<UHoudiniAssetBlueprintComponent, FWeakObjectPtr>& CachedTemplateComponentField() { return *GetNativePointerField<TWeakObjectPtr<UHoudiniAssetBlueprintComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.CachedTemplateComponent")); }
	bool& FauxBPPropertyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.FauxBPProperty")); }
	bool& bHoudiniAssetChangedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.bHoudiniAssetChanged")); }
	bool& bUpdatedFromTemplateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.bUpdatedFromTemplate")); }
	bool& bIsInBlueprintEditorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.bIsInBlueprintEditor")); }
	bool& bCanDeleteHoudiniNodesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.bCanDeleteHoudiniNodes")); }
	bool& bHasRegisteredComponentTemplateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.bHasRegisteredComponentTemplate")); }
	FDelegateHandle& TemplatePropertiesChangedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetBlueprintComponent.TemplatePropertiesChangedHandle")); }
	void OnPostPreCook() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnPostPreCook()")); }
	void OnPrePreInstantiation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnPrePreInstantiation()")); }
	void RegisterHoudiniComponent(UHoudiniAssetComponent* InComponent) { NativeCall<void, UHoudiniAssetComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.RegisterHoudiniComponent(UHoudiniAssetComponent*)"), InComponent); }
	void OnBlueprintStructureModified() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnBlueprintStructureModified()")); }
	void DestroyComponent(bool bPromoteChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.DestroyComponent(bool)"), bPromoteChildren); }
	bool CanDeleteHoudiniNodes() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.CanDeleteHoudiniNodes()")); }
	bool IsProxyStaticMeshEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.IsProxyStaticMeshEnabled()")); }
	void OnFullyLoaded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnFullyLoaded()")); }
	USceneComponent* FindActorComponentByName(AActor* InActor, FName ComponentName) { return NativeCall<USceneComponent*, AActor*, FName>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.FindActorComponentByName(AActor*,FName)"), InActor, ComponentName); }
	void CacheBlueprintData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.CacheBlueprintData()")); }
	void OnBlueprintModified() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnBlueprintModified()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	bool IsInputTypeSupported(EHoudiniInputType InType) { return NativeCall<bool, EHoudiniInputType>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.IsInputTypeSupported(EHoudiniInputType)"), InType); }
	bool IsOutputTypeSupported(EHoudiniOutputType InType) { return NativeCall<bool, EHoudiniOutputType>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.IsOutputTypeSupported(EHoudiniOutputType)"), InType); }
	void NotifyHoudiniPostUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.NotifyHoudiniPostUnregister()")); }
	void NotifyHoudiniRegisterCompleted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.NotifyHoudiniRegisterCompleted()")); }
	void OnTemplateParametersChangedHandler(UHoudiniAssetComponent* InComponentTemplate) { NativeCall<void, UHoudiniAssetComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnTemplateParametersChangedHandler(UHoudiniAssetComponent*)"), InComponentTemplate); }
	void NotifyHoudiniPreUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.NotifyHoudiniPreUnregister()")); }
	bool IsValidComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.IsValidComponent()")); }
	USCS_Node* FindSCSNodeForTemplateComponentInClassHierarchy(const UActorComponent* InComponent) { return NativeCall<USCS_Node*, const UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.FindSCSNodeForTemplateComponentInClassHierarchy(UActorComponent*)"), InComponent); }
	UHoudiniAssetComponent* GetCachedTemplate() { return NativeCall<UHoudiniAssetComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.GetCachedTemplate()")); }
	void OnPreOutputProcessing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnPreOutputProcessing()")); }
	void OnPrePreCook() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnPrePreCook()")); }
	void OnHoudiniAssetChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnHoudiniAssetChanged()")); }
	void HoudiniEngineTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.HoudiniEngineTick()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.BeginDestroy()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnRegister()")); }
	void OnTemplateParametersChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnTemplateParametersChanged()")); }
	void OnPostOutputProcessing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.OnPostOutputProcessing()")); }
	void ApplyComponentInstanceData(FHoudiniAssetBlueprintInstanceData* InstanceData, bool bPostUCS) { NativeCall<void, FHoudiniAssetBlueprintInstanceData*, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetBlueprintComponent.ApplyComponentInstanceData(FHoudiniAssetBlueprintInstanceData*,bool)"), InstanceData, bPostUCS); }
};
