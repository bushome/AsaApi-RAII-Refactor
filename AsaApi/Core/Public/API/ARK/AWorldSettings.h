#pragma once
#include "BulkForward.h"


struct AWorldSettings : ABasePrimalWorldSettings
{
	// Fields

	int& VisibilityCellSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.VisibilityCellSize")); }
	TArray<FName, TSizedDefaultAllocator<32> >& LevelsToForceInvisibleWhenExcludedField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.LevelsToForceInvisibleWhenExcluded")); }
	TArray<FName, TSizedDefaultAllocator<32> >& LevelsToAbsolutelyNotLoadOnDediServerField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.LevelsToAbsolutelyNotLoadOnDediServer")); }
	TArray<FName, TSizedDefaultAllocator<32> >& AlwaysVisibleLevelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.AlwaysVisibleLevelNames")); }
	//TSoftClassPtr<UAISystemBase>& AISystemClassField() { return *GetNativePointerField<TSoftClassPtr<UAISystemBase>*>(this, "AWorldSettings.AISystemClass"); }
	UE::Math::TVector<double>& LevelInstancePivotOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.LevelInstancePivotOffset")); }
	TObjectPtr<UNavigationSystemConfig>& NavigationSystemConfigField() { return *GetNativePointerField<TObjectPtr<UNavigationSystemConfig>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.NavigationSystemConfig")); }
	TObjectPtr<UNavigationSystemConfig>& NavigationSystemConfigOverrideField() { return *GetNativePointerField<TObjectPtr<UNavigationSystemConfig>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.NavigationSystemConfigOverride")); }
	TObjectPtr<UWorldPartition>& WorldPartitionField() { return *GetNativePointerField<TObjectPtr<UWorldPartition>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.WorldPartition")); }
	TArray<TObjectPtr<UDataLayerAsset>, TSizedDefaultAllocator<32> >& BaseNavmeshDataLayersField() { return *GetNativePointerField<TArray<TObjectPtr<UDataLayerAsset>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.BaseNavmeshDataLayers")); }
	float& WorldToMetersField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.WorldToMeters")); }
	float& KillZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.KillZ")); }
	TSubclassOf<UDamageType>& KillZDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.KillZDamageType")); }
	float& WorldGravityZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.WorldGravityZ")); }
	float& GlobalGravityZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.GlobalGravityZ")); }
	//TSubclassOf<ADefaultPhysicsVolume>& DefaultPhysicsVolumeClassField() { return *GetNativePointerField<TSubclassOf<ADefaultPhysicsVolume>*>(this, "AWorldSettings.DefaultPhysicsVolumeClass"); }
	//TSubclassOf<UPhysicsCollisionHandler>& PhysicsCollisionHandlerClassField() { return *GetNativePointerField<TSubclassOf<UPhysicsCollisionHandler>*>(this, "AWorldSettings.PhysicsCollisionHandlerClass"); }
	TSubclassOf<AGameModeBase>& DefaultGameModeField() { return *GetNativePointerField<TSubclassOf<AGameModeBase>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultGameMode")); }
	TSubclassOf<AGameNetworkManager>& GameNetworkManagerClassField() { return *GetNativePointerField<TSubclassOf<AGameNetworkManager>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.GameNetworkManagerClass")); }
	int& PackedLightAndShadowMapTextureSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.PackedLightAndShadowMapTextureSize")); }
	UE::Math::TVector<double>& DefaultColorScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultColorScale")); }
	float& DefaultMaxDistanceFieldOcclusionDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultMaxDistanceFieldOcclusionDistance")); }
	float& GlobalDistanceFieldViewDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.GlobalDistanceFieldViewDistance")); }
	float& DynamicIndirectShadowsSelfShadowingIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DynamicIndirectShadowsSelfShadowingIntensity")); }
	FReverbSettings& DefaultReverbSettingsField() { return *GetNativePointerField<FReverbSettings*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultReverbSettings")); }
	FInteriorSettings& DefaultAmbientZoneSettingsField() { return *GetNativePointerField<FInteriorSettings*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultAmbientZoneSettings")); }
	TObjectPtr<USoundMix>& DefaultBaseSoundMixField() { return *GetNativePointerField<TObjectPtr<USoundMix>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultBaseSoundMix")); }
	float& TimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.TimeDilation")); }
	float& MatineeTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MatineeTimeDilation")); }
	float& DemoPlayTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DemoPlayTimeDilation")); }
	float& MinGlobalTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MinGlobalTimeDilation")); }
	float& MaxGlobalTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MaxGlobalTimeDilation")); }
	float& MinUndilatedFrameTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MinUndilatedFrameTime")); }
	float& MaxUndilatedFrameTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MaxUndilatedFrameTime")); }
	FBroadphaseSettings& BroadphaseSettingsField() { return *GetNativePointerField<FBroadphaseSettings*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.BroadphaseSettings")); }
	TArray<FNetViewer, TSizedDefaultAllocator<32> >& ReplicationViewersField() { return *GetNativePointerField<TArray<FNetViewer, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.ReplicationViewers")); }
	TArray<TObjectPtr<UAssetUserData>, TSizedDefaultAllocator<32> >& AssetUserDataField() { return *GetNativePointerField<TArray<TObjectPtr<UAssetUserData>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.AssetUserData")); }
	TObjectPtr<APlayerState>& PauserPlayerStateField() { return *GetNativePointerField<TObjectPtr<APlayerState>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.PauserPlayerState")); }
	int& MaxNumberOfBookmarksField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MaxNumberOfBookmarks")); }
	TSubclassOf<UBookmarkBase>& DefaultBookmarkClassField() { return *GetNativePointerField<TSubclassOf<UBookmarkBase>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.DefaultBookmarkClass")); }
	TArray<TObjectPtr<UBookmarkBase>, TSizedDefaultAllocator<32> >& BookmarkArrayField() { return *GetNativePointerField<TArray<TObjectPtr<UBookmarkBase>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.BookmarkArray")); }
	TSubclassOf<UBookmarkBase>& LastBookmarkClassField() { return *GetNativePointerField<TSubclassOf<UBookmarkBase>*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.LastBookmarkClass")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bPrecomputeVisibility() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bPrecomputeVisibility") }; }
	BitFieldValue<bool, unsigned __int32> bPlaceCellsOnlyAlongCameraTracks() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bPlaceCellsOnlyAlongCameraTracks") }; }
	BitFieldValue<bool, unsigned __int32> bEnableWorldBoundsChecks() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bEnableWorldBoundsChecks") }; }
	BitFieldValue<bool, unsigned __int32> bUse3DWorldCompStreaming() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bUse3DWorldCompStreaming") }; }
	BitFieldValue<bool, unsigned __int32> bForceLoadAllLevelsOnDediServer() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bForceLoadAllLevelsOnDediServer") }; }
	BitFieldValue<bool, unsigned __int32> bEnableNavigationSystem() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bEnableNavigationSystem") }; }
	BitFieldValue<bool, unsigned __int32> bEnableAISystem() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bEnableAISystem") }; }
	BitFieldValue<bool, unsigned __int32> bEnableWorldComposition() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bEnableWorldComposition") }; }
	BitFieldValue<bool, unsigned __int32> bUseClientSideLevelStreamingVolumes() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bUseClientSideLevelStreamingVolumes") }; }
	BitFieldValue<bool, unsigned __int32> bEnableWorldOriginRebasing() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bEnableWorldOriginRebasing") }; }
	BitFieldValue<bool, unsigned __int32> bWorldGravitySet() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bWorldGravitySet") }; }
	BitFieldValue<bool, unsigned __int32> bGlobalGravitySet() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bGlobalGravitySet") }; }
	BitFieldValue<bool, unsigned __int32> bMinimizeBSPSections() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bMinimizeBSPSections") }; }
	BitFieldValue<bool, unsigned __int32> bForceNoPrecomputedLighting() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bForceNoPrecomputedLighting") }; }
	BitFieldValue<bool, unsigned __int32> bHighPriorityLoading() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bHighPriorityLoading") }; }
	BitFieldValue<bool, unsigned __int32> bHighPriorityLoadingLocal() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bHighPriorityLoadingLocal") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideDefaultBroadphaseSettings() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bOverrideDefaultBroadphaseSettings") }; }
	BitFieldValue<bool, unsigned __int32> bGenerateSingleClusterForLevel() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bGenerateSingleClusterForLevel") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldSettings"); }
	void SetPauserPlayerState(APlayerState* PlayerState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SetPauserPlayerState(APlayerState*)"), PlayerState); }
	//TSubclassOf<UPhysicsCollisionHandler>* GetPhysicsCollisionHandlerClass(TSubclassOf<UPhysicsCollisionHandler>* result) { return NativeCall<TSubclassOf<UPhysicsCollisionHandler> *, TSubclassOf<UPhysicsCollisionHandler>*>(this, "AWorldSettings.GetPhysicsCollisionHandlerClass()", result); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAWorldSettings();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void Serialize(FStructuredArchiveRecord Record) { NativeCall<void, FStructuredArchiveRecord>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.Serialize(FStructuredArchiveRecord)"), Record); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.PostInitProperties()")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.PreInitializeComponents()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.PostRegisterAllComponents()")); }
	float GetGravityZ() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetGravityZ()")); }
	float FixupDeltaSeconds(float DeltaSeconds, float RealDeltaSeconds) { return NativeCall<float, float, float>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.FixupDeltaSeconds(float,float)"), DeltaSeconds, RealDeltaSeconds); }
	float SetTimeDilation(float NewTimeDilation) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SetTimeDilation(float)"), NewTimeDilation); }
	void NotifyBeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.NotifyBeginPlay()")); }
	void NotifyMatchStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.NotifyMatchStarted()")); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.Serialize(FArchive&)"), Ar); }
	void AddAssetUserData(UAssetUserData* InUserData) { NativeCall<void, UAssetUserData*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.AddAssetUserData(UAssetUserData*)"), InUserData); }
	UAssetUserData* GetAssetUserDataOfClass(TSubclassOf<UAssetUserData> InUserDataClass) { return NativeCall<UAssetUserData*, TSubclassOf<UAssetUserData>>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetAssetUserDataOfClass(TSubclassOf<UAssetUserData>)"), InUserDataClass); }
	const TArray<UAssetUserData*, TSizedDefaultAllocator<32> >* GetAssetUserDataArray() { return NativeCall<const TArray<UAssetUserData*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetAssetUserDataArray()")); }
	void RemoveUserDataOfClass(TSubclassOf<UAssetUserData> InUserDataClass) { NativeCall<void, TSubclassOf<UAssetUserData>>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.RemoveUserDataOfClass(TSubclassOf<UAssetUserData>)"), InUserDataClass); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.PostLoad()")); }
	void AdjustNumberOfBookmarks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.AdjustNumberOfBookmarks()")); }
	void SanitizeBookmarkClasses() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SanitizeBookmarkClasses()")); }
	FSoftClassPath* GetAISystemClassName(FSoftClassPath* result) { return NativeCall<FSoftClassPath*, FSoftClassPath*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetAISystemClassName()"), result); }
	char CanSpawnANewDestructableActor_AndIfSoDestroyFurthestActiveActorIfNeeded(UE::Math::TVector<double>* ViewLocation, UE::Math::TVector<double>* NewDestructableActorLocation) { return NativeCall<char, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.CanSpawnANewDestructableActor_AndIfSoDestroyFurthestActiveActorIfNeeded(UE::Math::TVector<double>,UE::Math::TVector<double>)"), ViewLocation, NewDestructableActorLocation); }
	void RewindForReplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.RewindForReplay()")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldSettings"); }

	float& VolumetricLightmapLoadingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.VolumetricLightmapLoadingRange")); }
	FNaniteSettings& NaniteSettingsField() { return *GetNativePointerField<FNaniteSettings*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.NaniteSettings")); }
	float& MinCinematicTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MinCinematicTimeDilation")); }
	float& MaxCinematicTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWorldSettings.MaxCinematicTimeDilation")); }
	BitFieldValue<bool, unsigned char> bUseAutomaticUGCNavigation() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bUseAutomaticUGCNavigation")}; }
	BitFieldValue<bool, unsigned char> bForceVolumetricLightmapsOnly() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bForceVolumetricLightmapsOnly")}; }
	BitFieldValue<bool, unsigned char> bAllowTimeDilation() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bAllowTimeDilation")}; }
	BitFieldValue<bool, unsigned char> bReuseAddressAndPort() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bReuseAddressAndPort")}; }
	BitFieldValue<bool, unsigned char> bEnableCapsuleIndirectShadows() { return { this, ASAAPI_CACHED_BITFIELD("AWorldSettings.bEnableCapsuleIndirectShadows")}; }
	void SetAllowMaskedMaterials(bool bState) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SetAllowMaskedMaterials(bool)"), bState); }
	UWorldPartition* GetWorldPartition() { return NativeCall<UWorldPartition*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetWorldPartition()")); }
	void GetActorBounds(bool bOnlyCollidingComponents, UE::Math::TVector<double>& Origin, UE::Math::TVector<double>& BoxExtent, bool bIncludeFromChildActors) { NativeCall<void, bool, UE::Math::TVector<double>&, UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetActorBounds(bool,UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), bOnlyCollidingComponents, Origin, BoxExtent, bIncludeFromChildActors); }
	float GetEffectiveTimeDilation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetEffectiveTimeDilation()")); }
	UE::Math::TVector<double>* GetVelocity(UE::Math::TVector<double>* result, bool bIsForRagdoll) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.GetVelocity(bool)"), result, bIsForRagdoll); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings._getUObject()")); }
	void OnRep_NaniteSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.OnRep_NaniteSettings()")); }
	bool TeleportTo(const UE::Math::TVector<double>& DestLocation, const UE::Math::TRotator<double>& DestRotation, bool bIsATest, bool bNoCheck) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.TeleportTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool,bool)"), DestLocation, DestRotation, bIsATest, bNoCheck); }
	void SetNavigationSystemConfigOverride(UNavigationSystemConfig* NewConfig) { NativeCall<void, UNavigationSystemConfig*>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SetNavigationSystemConfigOverride(UNavigationSystemConfig*)"), NewConfig); }
	void InitializePrimalGameDataForWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.InitializePrimalGameDataForWorld()")); }
	bool AreWorldBoundsChecksEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.AreWorldBoundsChecksEnabled()")); }
	void OnRep_WorldGravityZ() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.OnRep_WorldGravityZ()")); }
	float SetCinematicTimeDilation(float NewCinematicTimeDilation) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SetCinematicTimeDilation(float)"), NewCinematicTimeDilation); }
	bool SupportsWorldPartitionStreaming() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SupportsWorldPartitionStreaming()")); }
	void SetAllowTimeDilation(bool NewAllowTimeDilation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.SetAllowTimeDilation(bool)"), NewAllowTimeDilation); }
	bool IsNavigationSystemEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldSettings.IsNavigationSystemEnabled()")); }
};