#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "USoundSubmixWithParentBase.h"

struct USoundSubmix : public USoundSubmixWithParentBase
{
public:
	USoundSubmix() = delete;
	~USoundSubmix() = delete;
	USoundSubmix(const USoundSubmix&) = delete;
	USoundSubmix& operator=(const USoundSubmix&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundSubmix"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundSubmix"); }
	int& EnvelopeFollowerAttackTimeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundSubmix.EnvelopeFollowerAttackTime")); }
	int& EnvelopeFollowerReleaseTimeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundSubmix.EnvelopeFollowerReleaseTime")); }
	FSoundModulationDestinationSettings& OutputVolumeModulationField() { return *GetNativePointerField<FSoundModulationDestinationSettings*>(this, ASAAPI_CACHED_FIELD("USoundSubmix.OutputVolumeModulation")); }
	FSoundModulationDestinationSettings& WetLevelModulationField() { return *GetNativePointerField<FSoundModulationDestinationSettings*>(this, ASAAPI_CACHED_FIELD("USoundSubmix.WetLevelModulation")); }
	FSoundModulationDestinationSettings& DryLevelModulationField() { return *GetNativePointerField<FSoundModulationDestinationSettings*>(this, ASAAPI_CACHED_FIELD("USoundSubmix.DryLevelModulation")); }
	FOnSubmixRecordedFileDone& OnSubmixRecordedFileDoneField() { return *GetNativePointerField<FOnSubmixRecordedFileDone*>(this, ASAAPI_CACHED_FIELD("USoundSubmix.OnSubmixRecordedFileDone")); }
	BitFieldValue<bool, unsigned char> bMuteWhenBackgrounded() { return { this, ASAAPI_CACHED_BITFIELD("USoundSubmix.bMuteWhenBackgrounded")}; }
	BitFieldValue<bool, unsigned char> bSendToAudioLink() { return { this, ASAAPI_CACHED_BITFIELD("USoundSubmix.bSendToAudioLink")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSubmix.PostLoad()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundSubmix.Serialize(FArchive&)"), Ar); }
	void PushModulationChanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSubmix.PushModulationChanges()")); }
};
