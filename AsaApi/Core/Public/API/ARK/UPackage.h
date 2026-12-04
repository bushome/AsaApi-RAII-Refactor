#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UPackage : public UObject
{
public:
	UPackage() = delete;
	~UPackage() = delete;
	UPackage(const UPackage&) = delete;
	UPackage& operator=(const UPackage&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPackage"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPackage"); }
	FPackageId& PackageIdField() { return *GetNativePointerField<FPackageId*>(this, ASAAPI_CACHED_FIELD("UPackage.PackageId")); }
	FPackagePath& LoadedPathField() { return *GetNativePointerField<FPackagePath*>(this, ASAAPI_CACHED_FIELD("UPackage.LoadedPath")); }
	BitFieldValue<bool, unsigned char> bDirty() { return { this, ASAAPI_CACHED_BITFIELD("UPackage.bDirty")}; }
	BitFieldValue<bool, unsigned char> bHasBeenFullyLoaded() { return { this, ASAAPI_CACHED_BITFIELD("UPackage.bHasBeenFullyLoaded")}; }
	BitFieldValue<bool, unsigned char> bCanBeImported() { return { this, ASAAPI_CACHED_BITFIELD("UPackage.bCanBeImported")}; }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.NeedsLoadForServer()")); }
	bool IsFullyLoaded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.IsFullyLoaded()")); }
	bool IsNameStableForNetworking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.IsNameStableForNetworking()")); }
	static void WaitForAsyncFileWrites() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UPackage.WaitForAsyncFileWrites()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPackage.Serialize(FArchive&)"), Ar); }
	void SetDirtyFlag(bool bInIsDirty) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.SetDirtyFlag(bool)"), bInIsDirty); }
	const FCustomVersionContainer& GetLinkerCustomVersions() { return NativeCall<const FCustomVersionContainer&>(this, ASAAPI_CACHED_FUNCTION("UPackage.GetLinkerCustomVersions()")); }
	bool NeedsLoadForClient() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.NeedsLoadForClient()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPackage.FinishDestroy()")); }
	static bool IsEmptyPackage(UPackage* Package, const UObject* LastReferencer) { return NativeCall<bool, UPackage*, const UObject*>(nullptr, ASAAPI_CACHED_FUNCTION("UPackage.IsEmptyPackage(UPackage*,UObject*)"), Package, LastReferencer); }
	void SetLoadedPath(const FPackagePath& InPackagePath) { NativeCall<void, const FPackagePath&>(this, ASAAPI_CACHED_FUNCTION("UPackage.SetLoadedPath(FPackagePath&)"), InPackagePath); }
	static bool SavePackage(UPackage* InOuter, UObject* InAsset, const wchar_t* Filename, const FSavePackageArgs& SaveArgs) { return NativeCall<bool, UPackage*, UObject*, const wchar_t*, const FSavePackageArgs&>(nullptr, ASAAPI_CACHED_FUNCTION("UPackage.SavePackage(UPackage*,UObject*,wchar_t*,FSavePackageArgs&)"), InOuter, InAsset, Filename, SaveArgs); }
	void SetLinker(FLinkerLoad* InLinker) { NativeCall<void, FLinkerLoad*>(this, ASAAPI_CACHED_FUNCTION("UPackage.SetLinker(FLinkerLoad*)"), InLinker); }
	const FPackagePath& GetLoadedPath() { return NativeCall<const FPackagePath&>(this, ASAAPI_CACHED_FUNCTION("UPackage.GetLoadedPath()")); }
	bool Rename(const wchar_t* InName, UObject* NewOuter, unsigned int Flags) { return NativeCall<bool, const wchar_t*, UObject*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UPackage.Rename(wchar_t*,UObject*,unsignedint)"), InName, NewOuter, Flags); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPackage.PostInitProperties()")); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.IsPostLoadThreadSafe()")); }
	void FullyLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPackage.FullyLoad()")); }
	bool IsAsset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackage.IsAsset()")); }
	void SetLinkerLicenseeVersion(int InVersion) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPackage.SetLinkerLicenseeVersion(int)"), InVersion); }
};
