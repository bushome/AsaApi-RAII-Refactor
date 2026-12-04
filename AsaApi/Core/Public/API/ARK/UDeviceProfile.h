#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTextureLODSettings.h"

class UDeviceProfile : public UTextureLODSettings
{
public:
	UDeviceProfile() = delete;
	~UDeviceProfile() = delete;
	UDeviceProfile(const UDeviceProfile&) = delete;
	UDeviceProfile& operator=(const UDeviceProfile&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDeviceProfile"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDeviceProfile"); }
	FString& DeviceTypeField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDeviceProfile.DeviceType")); }
	FString& BaseProfileNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDeviceProfile.BaseProfileName")); }
	bool& bVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDeviceProfile.bVisible")); }
	FString& ConfigPlatformField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDeviceProfile.ConfigPlatform")); }
	TArray<FString, TSizedDefaultAllocator<32> >& FragmentIncludesField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UDeviceProfile.FragmentIncludes")); }
	TArray<FString, TSizedDefaultAllocator<32> >& CVarsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UDeviceProfile.CVars")); }
	BitFieldValue<bool, unsigned __int32> bIsVisibleForAssets() { return { this, ASAAPI_CACHED_BITFIELD("UDeviceProfile.bIsVisibleForAssets")}; }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.BeginDestroy()")); }
	UDeviceProfile* GetParentProfile(bool bIncludeDefaultObject) { return NativeCall<UDeviceProfile*, bool>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.GetParentProfile(bool)"), bIncludeDefaultObject); }
	const FRenderTargetScalabilityRule* GetRenderTargetScalabilityRule(int InSizeX) { return NativeCall<const FRenderTargetScalabilityRule*, int>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.GetRenderTargetScalabilityRule(int)"), InSizeX); }
	UTextureLODSettings* GetTextureLODSettings() { return NativeCall<UTextureLODSettings*>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.GetTextureLODSettings()")); }
	void ValidateTextureLODGroups() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.ValidateTextureLODGroups()")); }
	const FRenderTargetScalabilityRule* GetRenderTargetScalabilityRule(int InSizeX, int InSizeY) { return NativeCall<const FRenderTargetScalabilityRule*, int, int>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.GetRenderTargetScalabilityRule(int,int)"), InSizeX, InSizeY); }
	const FRenderTargetScalabilityRule* GetRenderTargetScalabilityRule(int InSizeX, int InSizeY, int InSizeZ) { return NativeCall<const FRenderTargetScalabilityRule*, int, int, int>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.GetRenderTargetScalabilityRule(int,int,int)"), InSizeX, InSizeY, InSizeZ); }
	const wchar_t* GetConfigOverridePlatform() { return NativeCall<const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.GetConfigOverridePlatform()")); }
	void PostReloadConfig(FProperty* PropertyThatWasLoaded) { NativeCall<void, FProperty*>(this, ASAAPI_CACHED_FUNCTION("UDeviceProfile.PostReloadConfig(FProperty*)"), PropertyThatWasLoaded); }
};
