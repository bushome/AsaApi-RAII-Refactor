#pragma once
#include "BulkForward.h"



struct UPrimalWorld : UObject
{
	// Fields

	int& FrameCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.FrameCounter")); }
	int& DinosDestroyedThisFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.DinosDestroyedThisFrame")); }
	FString& CurrentDayTimeField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.CurrentDayTime")); }
	//TOctree2<UPrimitiveComponent*, FInternalPrimitiveOctreeSemantics>*& InternalPrimitiveOctreeField() { return *GetNativePointerField<TOctree2<UPrimitiveComponent*, FInternalPrimitiveOctreeSemantics>**>(this, "UPrimalWorld.InternalPrimitiveOctree"); }
	//TOctree2<UPrimitiveComponent*, FInternalPrimitiveOctreeSemantics>* [18] & InternalSpecializedPrimitiveOctreeField() { return *GetNativePointerField<TOctree2<UPrimitiveComponent*, FInternalPrimitiveOctreeSemantics>* [18] *>(this, "UPrimalWorld.InternalSpecializedPrimitiveOctree"); }
	//TOctree2<UActorComponent*, FInternalActorCompOctreeSemantics>*& InternalActorComponentOctreeField() { return *GetNativePointerField<TOctree2<UActorComponent*, FInternalActorCompOctreeSemantics>**>(this, "UPrimalWorld.InternalActorComponentOctree"); }
	//TOctree2<FOctreeElementSimple*, FInternalSimpleOctreeSemantics>*& InternalSimpleOctreeField() { return *GetNativePointerField<TOctree2<FOctreeElementSimple*, FInternalSimpleOctreeSemantics>**>(this, "UPrimalWorld.InternalSimpleOctree"); }
	long double& LoadedAtTimeSecondsField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.LoadedAtTimeSeconds")); }
	long double& LoadedAtPersistentTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.LoadedAtPersistentTime")); }
	long double& PersistentTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.PersistentTime")); }
	long double& ForceBlockLoadTimeoutField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.ForceBlockLoadTimeout")); }
	unsigned int& StasisThisFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisThisFrame")); }
	unsigned int& UnStasisThisFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.UnStasisThisFrame")); }
	unsigned int& StasisOssilationThisFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisOssilationThisFrame")); }
	unsigned int& StasisThisFrameMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisThisFrameMax")); }
	unsigned int& UnStasisThisFrameMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.UnStasisThisFrameMax")); }
	unsigned int& StasisOssilationThisFrameMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisOssilationThisFrameMax")); }
	float& StasisThisFrameAvgField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisThisFrameAvg")); }
	float& UnStasisThisFrameAvgField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.UnStasisThisFrameAvg")); }
	float& StasisOssilationThisFrameAvgField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisOssilationThisFrameAvg")); }
	float& StasisMaxResetTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.StasisMaxResetTimer")); }
	unsigned int& LastUnstasisCountField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.LastUnstasisCount")); }
	unsigned int& LoadedSaveIncrementorField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.LoadedSaveIncrementor")); }
	unsigned int& CurrentSaveIncrementorField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.CurrentSaveIncrementor")); }
	TArray<TWeakObjectPtr<AActor>, TSizedDefaultAllocator<32> >& LocalStasisActorsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.LocalStasisActors")); }
	long double& IgnoreForcedLevelAsDistanceStreamingEnabledUntilTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.IgnoreForcedLevelAsDistanceStreamingEnabledUntilTime")); }
	TArray<TWeakObjectPtr<APostProcessVolume>, TSizedDefaultAllocator<32> >& PreviousPostVolumesField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APostProcessVolume>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.PreviousPostVolumes")); }
	//TMap<unsigned int, FProxyMeshContainer*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<unsigned int, FProxyMeshContainer*, 0> >& LinkedProxyMeshesField() { return *GetNativePointerField<TMap<unsigned int, FProxyMeshContainer*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<unsigned int, FProxyMeshContainer*, 0> >*>(this, "UPrimalWorld.LinkedProxyMeshes"); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bLoadedFromSaveGame() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWorld.bLoadedFromSaveGame") }; }
	BitFieldValue<bool, unsigned __int32> bWorldWasPlayerView() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWorld.bWorldWasPlayerView") }; }
	BitFieldValue<bool, unsigned __int32> bUseSimpleWorld() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWorld.bUseSimpleWorld") }; }
	BitFieldValue<bool, unsigned __int32> bBlockAllOnNextLevelStreamingProcess() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWorld.bBlockAllOnNextLevelStreamingProcess") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalWorld"); }
	void ConstructOctree() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.ConstructOctree()")); }
	void UpdateInternalOctreeTransform(UPrimitiveComponent* InComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.UpdateInternalOctreeTransform(UPrimitiveComponent*)"), InComponent); }
	void RemoveFromInternalOctree(UPrimitiveComponent* InComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.RemoveFromInternalOctree(UPrimitiveComponent*)"), InComponent); }
	bool OverlapMultiInternalOctree(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* OutPrimitives, const FBoxCenterAndExtent* InBounds, unsigned int InSearchMask, bool bDontClearOutArray) { return NativeCall<bool, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, const FBoxCenterAndExtent*, unsigned int, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.OverlapMultiInternalOctree(TArray<UPrimitiveComponent*,TSizedDefaultAllocator<32>>&,FBoxCenterAndExtent&,unsignedint,bool)"), OutPrimitives, InBounds, InSearchMask, bDontClearOutArray); }
	int OverlapNumInternalOctree(const FBoxCenterAndExtent* InBounds, unsigned int InSearchMask) { return NativeCall<int, const FBoxCenterAndExtent*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.OverlapNumInternalOctree(FBoxCenterAndExtent&,unsignedint)"), InBounds, InSearchMask); }
	void GetPrimitiveOctreeIterator(const UE::Math::TVector<double>* InLocation, float Extents, unsigned int InSearchMask, TFunction<void __cdecl(UPrimitiveComponent*)>* InFunc) { NativeCall<void, const UE::Math::TVector<double>*, float, unsigned int, TFunction<void __cdecl(UPrimitiveComponent*)>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.GetPrimitiveOctreeIterator(UE::Math::TVector<double>&,float,unsignedint,TFunction<void__cdecl(UPrimitiveComponent*))"), InLocation, Extents, InSearchMask, InFunc); }
	void GetPrimitiveOctreeIteratorEarlyOut(const UE::Math::TVector<double>* InLocation, float Extents, unsigned int InSearchMask, TFunction<bool __cdecl(UPrimitiveComponent*)>* InFunc) { NativeCall<void, const UE::Math::TVector<double>*, float, unsigned int, TFunction<bool __cdecl(UPrimitiveComponent*)>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.GetPrimitiveOctreeIteratorEarlyOut(UE::Math::TVector<double>&,float,unsignedint,TFunction<bool__cdecl(UPrimitiveComponent*))"), InLocation, Extents, InSearchMask, InFunc); }
	// 	void DestroyOctree() { NativeCall<void>(this, "UPrimalWorld.DestroyOctree()"); }
	// FUNCTION MISSING: UPrimalWorld.DestroyOctree()
	bool OverlapMultiInternalSimpleOctree(TArray<FOctreeElementSimple*, TSizedDefaultAllocator<32> >* OutPrimitives, const FBoxCenterAndExtent* InBounds, unsigned int InSearchMask, bool bDontClearOutArray) { return NativeCall<bool, TArray<FOctreeElementSimple*, TSizedDefaultAllocator<32> >*, const FBoxCenterAndExtent*, unsigned int, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.OverlapMultiInternalSimpleOctree(TArray<FOctreeElementSimple*,TSizedDefaultAllocator<32>>&,FBoxCenterAndExtent&,unsignedint,bool)"), OutPrimitives, InBounds, InSearchMask, bDontClearOutArray); }

	bool& bFlushingLevelStreamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.bFlushingLevelStreaming")); }
	int& MaterialQualityAppliedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.MaterialQualityApplied")); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalWorld"); }

	FConsoleVariableSinkDelegate& ConsoleVariableSinkDelegateField() { return *GetNativePointerField<FConsoleVariableSinkDelegate*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.ConsoleVariableSinkDelegate")); }
	FConsoleVariableSinkDelegate& MaterialQualityChangedDelegateField() { return *GetNativePointerField<FConsoleVariableSinkDelegate*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.MaterialQualityChangedDelegate")); }
	FConsoleVariableSinkHandle& CVarDelegateHandleField() { return *GetNativePointerField<FConsoleVariableSinkHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.CVarDelegateHandle")); }
	FGlobalMaterialParamOverrides& CombinedOverridesField() { return *GetNativePointerField<FGlobalMaterialParamOverrides*>(this, ASAAPI_CACHED_FIELD("UPrimalWorld.CombinedOverrides")); }
	void ConsoleVariableSink() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.ConsoleVariableSink()")); }
	void GetParameterCollectionInstances(TArray<UMaterialParameterCollectionInstance*, TSizedDefaultAllocator<32> >& OutParameterCollectionInstances) { NativeCall<void, TArray<UMaterialParameterCollectionInstance*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.GetParameterCollectionInstances(TArray<UMaterialParameterCollectionInstance*,TSizedDefaultAllocator<32>>&)"), OutParameterCollectionInstances); }
	void ApplyGlobalMaterialParamOverrides(const FGlobalMaterialParamOverrides& Overrides) { NativeCall<void, const FGlobalMaterialParamOverrides&>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.ApplyGlobalMaterialParamOverrides(FGlobalMaterialParamOverrides&)"), Overrides); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.BeginDestroy()")); }
	FSceneInterface* GetScene() { return NativeCall<FSceneInterface*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.GetScene()")); }
	void UpdateInternalSimpleOctreeTransform(FOctreeElementSimple* InElement) { NativeCall<void, FOctreeElementSimple*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.UpdateInternalSimpleOctreeTransform(FOctreeElementSimple*)"), InElement); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.PostLoad()")); }
	void RemoveFromInternalSimpleOctree(FOctreeElementSimple* InElement) { NativeCall<void, FOctreeElementSimple*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorld.RemoveFromInternalSimpleOctree(FOctreeElementSimple*)"), InElement); }
};