#pragma once

#include "EFindObjectFlags.h"
#include "RuntimeGlobalForward.h"
#include "UWorldProxy.h"
#include <cstdint>
#include <type_traits>
#include <Containers/StringView.h>


struct Globals
{

	static UObject* StaticFindObject(UClass* objectClass, UObject* outer, const wchar_t* name, bool exactClass = false)
	{
		static_assert(sizeof(TStringView<wchar_t>) == 16);
		static_assert(alignof(TStringView<wchar_t>) == 8);
		return NativeCall<UObject*, UClass*, UObject*, TStringView<wchar_t>, EFindObjectFlags>(
			nullptr, "Global.StaticFindObject(UClass*,UObject*,TStringView<wchar_t>,EFindObjectFlags)",
			objectClass, outer, TStringView<wchar_t>(name),
			exactClass ? EFindObjectFlags::ExactClass : EFindObjectFlags::None);
	}

	static UObject* StaticConstructObject(FStaticConstructObjectParameters& Params)
	{
		return NativeCall<UObject*, FStaticConstructObjectParameters&>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticConstructObject_Internal(FStaticConstructObjectParameters&)"), Params);
	}

	static DataValue<struct UEngine*> GEngine() { return { ASAAPI_CACHED_DATA("Global.GEngine") }; }
	static DataValue<FString> GGameUserSettingsIni() { return { ASAAPI_CACHED_DATA("Global.GGameUserSettingsIni") }; }
	static DataValue<struct FConfigCacheIni*> GConfig() { return { ASAAPI_CACHED_DATA("Global.GConfig") }; }
	static DataValue<FUObjectArray> GUObjectArray() { return { ASAAPI_CACHED_DATA("Global.GUObjectArray") }; }
	static bool IsAsyncLoading() { const auto Callback = *GetNativeDataPointerField<bool(**)()>(ASAAPI_CACHED_DATA("Global.IsAsyncLoading")); if (!Callback) throw std::runtime_error("Loading status callback is unavailable"); return Callback(); }
	static DataValue<FString> GInputIni() { return {ASAAPI_CACHED_DATA("Global.GInputIni")}; }
	static DataValue<unsigned int> GFrameNumber() { return {ASAAPI_CACHED_DATA("Global.GFrameNumber")}; }
	static DataValue<FString> GEngineIni() { return {ASAAPI_CACHED_DATA("Global.GEngineIni")}; }
	static DataValue<bool> GIsGarbageCollecting() { return {ASAAPI_CACHED_DATA("Global.GIsGarbageCollecting")}; }
	static DataValue<unsigned int> GGameThreadId() { return {ASAAPI_CACHED_DATA("Global.GGameThreadId")}; }
	static DataValue<bool> GIsServer() { return {ASAAPI_CACHED_DATA("Global.GIsServer")}; }
	static DataValue<bool> GIsInitialLoad() { return {ASAAPI_CACHED_DATA("Global.GIsInitialLoad")}; }
	static DataValue<FString> GScalabilityIni() { return {ASAAPI_CACHED_DATA("Global.GScalabilityIni")}; }
	static DataValue<unsigned __int64> GFrameCounter() { return {ASAAPI_CACHED_DATA("Global.GFrameCounter")}; }
	static bool IsAsyncLoadingMultithreaded() { const auto Callback = *GetNativeDataPointerField<bool(**)()>(ASAAPI_CACHED_DATA("Global.IsAsyncLoadingMultithreaded")); if (!Callback) throw std::runtime_error("Loading status callback is unavailable"); return Callback(); }
	static DataValue<bool> GIsClient() { return {ASAAPI_CACHED_DATA("Global.GIsClient")}; }
	static DataValue<UWorldProxy> GWorld() { return {ASAAPI_CACHED_DATA("Global.GWorld")}; }
	static DataValue<bool> GIsRunning() { return {ASAAPI_CACHED_DATA("Global.GIsRunning")}; }
	static bool IsAsyncLoadingSuspended() { const auto Callback = *GetNativeDataPointerField<bool(**)()>(ASAAPI_CACHED_DATA("Global.IsAsyncLoadingSuspended")); if (!Callback) throw std::runtime_error("Loading status callback is unavailable"); return Callback(); }
	static DataValue<double> GStartTime() { return {ASAAPI_CACHED_DATA("Global.GStartTime")}; }
	static DataValue<bool> GIsRequestingExit() { return {ASAAPI_CACHED_DATA("Global.GIsRequestingExit")}; }
	static DataValue<FString> GGameIni() { return {ASAAPI_CACHED_DATA("Global.GGameIni")}; }
	static bool TryCollectGarbage(EObjectFlags KeepFlags, bool bPerformFullPurge) { return NativeCall<bool, EObjectFlags, bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.TryCollectGarbage(EObjectFlags,bool)"), KeepFlags, bPerformFullPurge); }
	static UObject* StaticConstructObject_Internal(const FStaticConstructObjectParameters& Params) { return NativeCall<UObject*, const FStaticConstructObjectParameters&>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticConstructObject_Internal(FStaticConstructObjectParameters&)"), Params); }
	static UObject* StaticFindObjectFast(UClass* ObjectClass, UObject* ObjectPackage, FName ObjectName, EFindObjectFlags Flags, EObjectFlags ExclusiveFlags, EInternalObjectFlags ExclusiveInternalFlags) { return NativeCall<UObject*, UClass*, UObject*, FName, EFindObjectFlags, EObjectFlags, EInternalObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticFindObjectFast(UClass*,UObject*,FName,EFindObjectFlags,EObjectFlags,EInternalObjectFlags)"), ObjectClass, ObjectPackage, ObjectName, Flags, ExclusiveFlags, ExclusiveInternalFlags); }
	static UPackage* LoadPackage(UPackage* InOuter, const wchar_t* InLongPackageNameOrFilename, unsigned int LoadFlags, FArchive* InReaderOverride, const FLinkerInstancingContext* InstancingContext) { return NativeCall<UPackage*, UPackage*, const wchar_t*, unsigned int, FArchive*, const FLinkerInstancingContext*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.LoadPackage(UPackage*,wchar_t*,unsignedint,FArchive*,FLinkerInstancingContext*)"), InOuter, InLongPackageNameOrFilename, LoadFlags, InReaderOverride, InstancingContext); }
	static bool IsInAsyncLoadingThreadCoreUObjectInternal() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.IsInAsyncLoadingThreadCoreUObjectInternal()")); }
	static UObject* StaticDuplicateObjectEx(FObjectDuplicationParameters& Parameters) { return NativeCall<UObject*, FObjectDuplicationParameters&>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticDuplicateObjectEx(FObjectDuplicationParameters&)"), Parameters); }
	static UPackage* LoadPackage(UPackage* InOuter, const FPackagePath& PackagePath, unsigned int LoadFlags, FArchive* InReaderOverride, const FLinkerInstancingContext* InstancingContext, const FPackagePath* DiffPackagePath) { return NativeCall<UPackage*, UPackage*, const FPackagePath&, unsigned int, FArchive*, const FLinkerInstancingContext*, const FPackagePath*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.LoadPackage(UPackage*,FPackagePath&,unsignedint,FArchive*,FLinkerInstancingContext*,FPackagePath*)"), InOuter, PackagePath, LoadFlags, InReaderOverride, InstancingContext, DiffPackagePath); }
	static void GetObjectsWithPackage(const UPackage* Package, TArray<UObject*, TSizedDefaultAllocator<32> >& Results, EGetObjectsFlags Flags, EObjectFlags ExclusionFlags, EInternalObjectFlags ExclusionInternalFlags) { NativeCall<void, const UPackage*, TArray<UObject*, TSizedDefaultAllocator<32> >&, EGetObjectsFlags, EObjectFlags, EInternalObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.GetObjectsWithPackage(UPackage*,TArray<UObject*,TSizedDefaultAllocator<32>>&,EGetObjectsFlags,EObjectFlags,EInternalObjectFlags)"), Package, Results, Flags, ExclusionFlags, ExclusionInternalFlags); }
	static UObject* StaticFindObjectSafe(UClass* ObjectClass, UObject* Outer, TStringView<wchar_t> Name, EFindObjectFlags Flags = EFindObjectFlags::None) { return NativeCall<UObject*, UClass*, UObject*, TStringView<wchar_t>, EFindObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticFindObjectSafe(UClass*,UObject*,TStringView<wchar_t>,EFindObjectFlags)"), ObjectClass, Outer, Name, Flags); }
	static UObject* StaticFindObjectSafe(UClass* ObjectClass, UObject* Outer, const wchar_t* Name, bool ExactClass = false) { return StaticFindObjectSafe(ObjectClass, Outer, TStringView<wchar_t>(Name ? Name : L""), ExactClass ? EFindObjectFlags::ExactClass : EFindObjectFlags::None); }
	static int LoadPackageAsync(const FString& InName, const FGuid* InGuid) { return NativeCall<int, const FString&, const FGuid*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.LoadPackageAsync(FString&,FGuid*)"), InName, InGuid); }
	static UPackage* FindPackage(UObject* InOuter, const wchar_t* PackageName) { return NativeCall<UPackage*, UObject*, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.FindPackage(UObject*,wchar_t*)"), InOuter, PackageName); }
	static void GetObjectsWithOuter(const UObjectBase* Outer, TArray<UObject*, TSizedDefaultAllocator<32> >& Results, EGetObjectsFlags Flags, EObjectFlags ExclusionFlags, EInternalObjectFlags ExclusionInternalFlags) { NativeCall<void, const UObjectBase*, TArray<UObject*, TSizedDefaultAllocator<32> >&, EGetObjectsFlags, EObjectFlags, EInternalObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.GetObjectsWithOuter(UObjectBase*,TArray<UObject*,TSizedDefaultAllocator<32>>&,EGetObjectsFlags,EObjectFlags,EInternalObjectFlags)"), Outer, Results, Flags, ExclusionFlags, ExclusionInternalFlags); }
	static UObject* StaticDuplicateObject(const UObject* SourceObject, UObject* DestOuter, FName DestName, EObjectFlags FlagMask, UClass* DestClass, EDuplicateMode::Type DuplicateMode, EInternalObjectFlags InternalFlagsMask) { return NativeCall<UObject*, const UObject*, UObject*, FName, EObjectFlags, UClass*, EDuplicateMode::Type, EInternalObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticDuplicateObject(UObject*,UObject*,FName,EObjectFlags,UClass*,EDuplicateMode::Type,EInternalObjectFlags)"), SourceObject, DestOuter, DestName, FlagMask, DestClass, DuplicateMode, InternalFlagsMask); }
	static void FlushAsyncLoading(int RequestId) { NativeCall<void, int>(nullptr, ASAAPI_CACHED_FUNCTION("Global.FlushAsyncLoading(int)"), RequestId); }
	static FName MakeUniqueObjectName(UObject* Parent, const UClass* Class, FName InBaseName, EUniqueObjectNameOptions Options) { return NativeCall<FName, UObject*, const UClass*, FName, EUniqueObjectNameOptions>(nullptr, ASAAPI_CACHED_FUNCTION("Global.MakeUniqueObjectName(UObject*,UClass*,FName,EUniqueObjectNameOptions)"), Parent, Class, InBaseName, Options); }
	static UObject* GetTransientPackageAsObject() { return NativeCall<UObject*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.GetTransientPackageAsObject()")); }
	static UPackage* CreatePackage(const wchar_t* PackageName) { return NativeCall<UPackage*, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.CreatePackage(wchar_t*)"), PackageName); }
	static void RequestEngineExit(const wchar_t* ReasonString) { NativeCall<void, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.RequestEngineExit(wchar_t*)"), ReasonString); }
	static UPackage* GetTransientPackage() { return NativeCall<UPackage*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.GetTransientPackage()")); }
	static void ResetLoaders(UObject* InPkg) { NativeCall<void, UObject*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.ResetLoaders(UObject*)"), InPkg); }
	static bool IsGarbageCollectingAndLockingUObjectHashTables() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.IsGarbageCollectingAndLockingUObjectHashTables()")); }
	static bool IsInActualRenderingThread() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.IsInActualRenderingThread()")); }
	static UObject* StaticFindObjectFastSafe(UClass* ObjectClass, UObject* ObjectPackage, FName ObjectName, EFindObjectFlags Flags, EObjectFlags ExclusiveFlags, EInternalObjectFlags ExclusiveInternalFlags) { return NativeCall<UObject*, UClass*, UObject*, FName, EFindObjectFlags, EObjectFlags, EInternalObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticFindObjectFastSafe(UClass*,UObject*,FName,EFindObjectFlags,EObjectFlags,EInternalObjectFlags)"), ObjectClass, ObjectPackage, ObjectName, Flags, ExclusiveFlags, ExclusiveInternalFlags); }
	static UClass* StaticLoadClass(UClass* ObjectClass, UObject* InOuter, TStringView<wchar_t> InName, TStringView<wchar_t> Filename = {}, unsigned int LoadFlags = 0, UPackageMap* Sandbox = nullptr) { return NativeCall<UClass*, UClass*, UObject*, TStringView<wchar_t>, TStringView<wchar_t>, unsigned int, UPackageMap*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticLoadClass(UClass*,UObject*,TStringView<wchar_t>,TStringView<wchar_t>,unsignedint,UPackageMap*)"), ObjectClass, InOuter, InName, Filename, LoadFlags, Sandbox); }
	static UClass* StaticLoadClass(UClass* ObjectClass, UObject* InOuter, const wchar_t* InName, const wchar_t* Filename = nullptr, unsigned int LoadFlags = 0, UPackageMap* Sandbox = nullptr) { return StaticLoadClass(ObjectClass, InOuter, TStringView<wchar_t>(InName ? InName : L""), TStringView<wchar_t>(Filename ? Filename : L""), LoadFlags, Sandbox); }
	static void FlushRenderingCommands() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("Global.FlushRenderingCommands()")); }
	static bool IsInGameThread() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.IsInGameThread()")); }
	static bool IsInAsyncLoadingThreadCoreInternal() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.IsInAsyncLoadingThreadCoreInternal()")); }
	static void GetDerivedClasses(const UClass* ClassToLookFor, TArray<UClass*, TSizedDefaultAllocator<32> >& Results, bool bRecursive) { NativeCall<void, const UClass*, TArray<UClass*, TSizedDefaultAllocator<32> >&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.GetDerivedClasses(UClass*,TArray<UClass*,TSizedDefaultAllocator<32>>&,bool)"), ClassToLookFor, Results, bRecursive); }
	static void CollectGarbage(EObjectFlags KeepFlags, bool bPerformFullPurge) { NativeCall<void, EObjectFlags, bool>(nullptr, ASAAPI_CACHED_FUNCTION("Global.CollectGarbage(EObjectFlags,bool)"), KeepFlags, bPerformFullPurge); }
	static void GetObjectsOfClass(const UClass* ClassToLookFor, TArray<UObject*, TSizedDefaultAllocator<32> >& Results, bool bIncludeDerivedClasses, EObjectFlags ExclusionFlags, EInternalObjectFlags ExclusionInternalFlags) { NativeCall<void, const UClass*, TArray<UObject*, TSizedDefaultAllocator<32> >&, bool, EObjectFlags, EInternalObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.GetObjectsOfClass(UClass*,TArray<UObject*,TSizedDefaultAllocator<32>>&,bool,EObjectFlags,EInternalObjectFlags)"), ClassToLookFor, Results, bIncludeDerivedClasses, ExclusionFlags, ExclusionInternalFlags); }
	static UObject* StaticFindObjectChecked(UClass* ObjectClass, UObject* Outer, TStringView<wchar_t> Name, EFindObjectFlags Flags = EFindObjectFlags::None) { return NativeCall<UObject*, UClass*, UObject*, TStringView<wchar_t>, EFindObjectFlags>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticFindObjectChecked(UClass*,UObject*,TStringView<wchar_t>,EFindObjectFlags)"), ObjectClass, Outer, Name, Flags); }
	static UObject* StaticFindObjectChecked(UClass* ObjectClass, UObject* Outer, const wchar_t* Name, bool ExactClass = false) { return StaticFindObjectChecked(ObjectClass, Outer, TStringView<wchar_t>(Name ? Name : L""), ExactClass ? EFindObjectFlags::ExactClass : EFindObjectFlags::None); }
	static UObject* StaticLoadObject(UClass* ObjectClass, UObject* InOuter, TStringView<wchar_t> InName, TStringView<wchar_t> Filename = {}, unsigned int LoadFlags = 0, UPackageMap* Sandbox = nullptr, bool bAllowObjectReconciliation = true, const FLinkerInstancingContext* InstancingContext = nullptr) { return NativeCall<UObject*, UClass*, UObject*, TStringView<wchar_t>, TStringView<wchar_t>, unsigned int, UPackageMap*, bool, const FLinkerInstancingContext*>(nullptr, ASAAPI_CACHED_FUNCTION("Global.StaticLoadObject(UClass*,UObject*,TStringView<wchar_t>,TStringView<wchar_t>,unsignedint,UPackageMap*,bool,FLinkerInstancingContext*)"), ObjectClass, InOuter, InName, Filename, LoadFlags, Sandbox, bAllowObjectReconciliation, InstancingContext); }
	static UObject* StaticLoadObject(UClass* ObjectClass, UObject* InOuter, const wchar_t* InName, const wchar_t* Filename = nullptr, unsigned int LoadFlags = 0, UPackageMap* Sandbox = nullptr, bool bAllowObjectReconciliation = true, const FLinkerInstancingContext* InstancingContext = nullptr) { return StaticLoadObject(ObjectClass, InOuter, TStringView<wchar_t>(InName ? InName : L""), TStringView<wchar_t>(Filename ? Filename : L""), LoadFlags, Sandbox, bAllowObjectReconciliation, InstancingContext); }
	template<class SandboxType, std::enable_if_t<std::is_integral_v<SandboxType>, int> = 0>
	static UObject* StaticLoadObject(UClass* ObjectClass, UObject* InOuter, const wchar_t* InName, const wchar_t* Filename, unsigned int LoadFlags, SandboxType Sandbox, bool bAllowObjectReconciliation) { return StaticLoadObject(ObjectClass, InOuter, InName, Filename, LoadFlags, reinterpret_cast<UPackageMap*>(static_cast<std::uintptr_t>(Sandbox)), bAllowObjectReconciliation); }
};

static_assert(sizeof(EClassFlags) == 4);
static_assert(sizeof(EObjectFlags) == 4);
static_assert(sizeof(EInternalObjectFlags) == 4);
static_assert(sizeof(EGetObjectsFlags) == 4);
static_assert(sizeof(EFindObjectFlags) == 4);
static_assert(sizeof(EUniqueObjectNameOptions) == 4);
static_assert(sizeof(EDuplicateMode::Type) == 4);
static_assert(sizeof(TStringView<wchar_t>) == 16);
static_assert(alignof(TStringView<wchar_t>) == 8);
static_assert(sizeof(TArray<UClass*>) == 16);
static_assert(alignof(TArray<UClass*>) == 8);
