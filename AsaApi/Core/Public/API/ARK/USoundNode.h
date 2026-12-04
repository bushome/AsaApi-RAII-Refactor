#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class USoundNode : public UObject
{
public:
	USoundNode() = delete;
	~USoundNode() = delete;
	USoundNode(const USoundNode&) = delete;
	USoundNode& operator=(const USoundNode&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundNode"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundNode"); }
	FRandomStream& RandomStreamField() { return *GetNativePointerField<FRandomStream*>(this, ASAAPI_CACHED_FIELD("USoundNode.RandomStream")); }
	bool& bIsRetainingAudioField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USoundNode.bIsRetainingAudio")); }
	bool SupportsSubtitles() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.SupportsSubtitles()")); }
	void CreateStartingConnectors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundNode.CreateStartingConnectors()")); }
	bool HasAttenuationNode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.HasAttenuationNode()")); }
	static unsigned __int64 GetNodeWaveInstanceHash(unsigned __int64 ParentWaveInstanceHash, unsigned __int64 ChildNodeHash, unsigned int ChildIndex) { return NativeCall<unsigned __int64, unsigned __int64, unsigned __int64, unsigned int>(nullptr, ASAAPI_CACHED_FUNCTION("USoundNode.GetNodeWaveInstanceHash(unsigned__int64,unsigned__int64,unsignedint)"), ParentWaveInstanceHash, ChildNodeHash, ChildIndex); }
	static unsigned __int64 GetNodeWaveInstanceHash(unsigned __int64 ParentWaveInstanceHash, const USoundNode* ChildNode, unsigned int ChildIndex) { return NativeCall<unsigned __int64, unsigned __int64, const USoundNode*, unsigned int>(nullptr, ASAAPI_CACHED_FUNCTION("USoundNode.GetNodeWaveInstanceHash(unsigned__int64,USoundNode*,unsignedint)"), ParentWaveInstanceHash, ChildNode, ChildIndex); }
	bool HasConcatenatorNode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.HasConcatenatorNode()")); }
	bool NotifyWaveInstanceFinished(FWaveInstance* WaveInstance) { return NativeCall<bool, FWaveInstance*>(this, ASAAPI_CACHED_FUNCTION("USoundNode.NotifyWaveInstanceFinished(FWaveInstance*)"), WaveInstance); }
	void RetainChildWavePlayers(bool bRecurse) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.RetainChildWavePlayers(bool)"), bRecurse); }
	bool CanBeInCluster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.CanBeInCluster()")); }
	bool HasDelayNode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.HasDelayNode()")); }
	float GetMaxDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundNode.GetMaxDistance()")); }
	int GetNumSounds(unsigned __int64 NodeWaveInstanceHash, FActiveSound& ActiveSound) { return NativeCall<int, unsigned __int64, FActiveSound&>(this, ASAAPI_CACHED_FUNCTION("USoundNode.GetNumSounds(unsigned__int64,FActiveSound&)"), NodeWaveInstanceHash, ActiveSound); }
	void RemoveSoundWaveOnChildWavePlayers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundNode.RemoveSoundWaveOnChildWavePlayers()")); }
	int GetMaxChildNodes() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USoundNode.GetMaxChildNodes()")); }
	void InsertChildNode(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USoundNode.InsertChildNode(int)"), Index); }
	void LoadChildWavePlayerAssets(bool bAddToRoot, bool bRecurse) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.LoadChildWavePlayerAssets(bool,bool)"), bAddToRoot, bRecurse); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundNode.Serialize(FArchive&)"), Ar); }
	bool CanBeClusterRoot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.CanBeClusterRoot()")); }
	void ReleaseRetainerOnChildWavePlayers(bool bRecurse) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.ReleaseRetainerOnChildWavePlayers(bool)"), bRecurse); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundNode.BeginDestroy()")); }
	int GetMinChildNodes() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USoundNode.GetMinChildNodes()")); }
	void RemoveChildNode(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USoundNode.RemoveChildNode(int)"), Index); }
	bool IsPlayWhenSilent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.IsPlayWhenSilent()")); }
	void PrimeChildWavePlayers(bool bRecurse) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USoundNode.PrimeChildWavePlayers(bool)"), bRecurse); }
	float GetDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundNode.GetDuration()")); }
};
