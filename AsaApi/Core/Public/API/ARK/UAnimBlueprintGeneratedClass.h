#include "EngineInterfaceDispatch.h"
#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UBlueprintGeneratedClass.h"

class UAnimBlueprintGeneratedClass : public UBlueprintGeneratedClass
{
public:
	UAnimBlueprintGeneratedClass() = delete;
	~UAnimBlueprintGeneratedClass() = delete;
	UAnimBlueprintGeneratedClass(const UAnimBlueprintGeneratedClass&) = delete;
	UAnimBlueprintGeneratedClass& operator=(const UAnimBlueprintGeneratedClass&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAnimBlueprintGeneratedClass"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAnimBlueprintGeneratedClass"); }
	TArray<FName, TSizedDefaultAllocator<32> >& SyncGroupNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UAnimBlueprintGeneratedClass.SyncGroupNames")); }
	FStructProperty*& MutableNodeDataPropertyField() { return *GetNativePointerField<FStructProperty**>(this, ASAAPI_CACHED_FIELD("UAnimBlueprintGeneratedClass.MutableNodeDataProperty")); }
	bool& bPrimalBadAnimBPField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAnimBlueprintGeneratedClass.bPrimalBadAnimBP")); }
	int GetAnimNodePropertyCount(const UScriptStruct* InNodeType) { return NativeCall<int, const UScriptStruct*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetAnimNodePropertyCount(UScriptStruct*)"), InNodeType); }
	void Link(FArchive& Ar, bool bRelinkExistingProperties) { NativeCall<void, FArchive&, bool>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.Link(FArchive&,bool)"), Ar, bRelinkExistingProperties); }
	const TArray<FName, TSizedDefaultAllocator<32> >& GetSyncGroupNames_Direct() { return NativeCall<const TArray<FName, TSizedDefaultAllocator<32> >&>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetSyncGroupNames_Direct()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.PostLoad()")); }
	const void* GetMutableNodeValueRaw(int InIndex, const UObject* InObject) { return NativeCall<const void*, int, const UObject*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetMutableNodeValueRaw(int,UObject*)"), InIndex, InObject); }
	const void* GetConstantNodeData() { return NativeCall<const void*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetConstantNodeData()")); }
	void PostLoadDefaultObject(UObject* Object) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.PostLoadDefaultObject(UObject*)"), Object); }
	void BuildConstantProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.BuildConstantProperties()")); }
	int GetSyncGroupIndex(FName SyncGroupName) { return NativeCall<int, FName>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetSyncGroupIndex(FName)"), SyncGroupName); }
	const TArray<FName, TSizedDefaultAllocator<32> >& GetSyncGroupNames() { return NativeCall<const TArray<FName, TSizedDefaultAllocator<32> >&>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetSyncGroupNames()")); }
	void GenerateAnimationBlueprintFunctions() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GenerateAnimationBlueprintFunctions()")); }
	const FAnimSubsystem* FindSubsystem(UScriptStruct* InSubsystemType) { return NativeCall<const FAnimSubsystem*, UScriptStruct*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.FindSubsystem(UScriptStruct*)"), InSubsystemType); }
	const void* GetConstantNodeValueRaw(int InIndex) { return NativeCall<const void*, int>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetConstantNodeValueRaw(int)"), InIndex); }
	void PurgeClass(bool bRecompilingOnLoad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.PurgeClass(bool)"), bRecompilingOnLoad); }
	bool CanBeInCluster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.CanBeInCluster()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.Serialize(FArchive&)"), Ar); }
	USkeleton* GetTargetSkeleton() { return NativeCall<USkeleton*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetTargetSkeleton()")); }
	FAnimBlueprintMutableData* GetMutableNodeData(UObject* InObject) { return NativeCall<FAnimBlueprintMutableData*, UObject*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetMutableNodeData(UObject*)"), InObject); }
	const FAnimBlueprintMutableData* GetMutableNodeData(const UObject* InObject) { return NativeCall<const FAnimBlueprintMutableData*, const UObject*>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetMutableNodeData(UObject*)"), InObject); }
	void LinkFunctionsToDefaultObjectNodes(UObject* DefaultObject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.LinkFunctionsToDefaultObjectNodes(UObject*)"), DefaultObject); }
	int GetAnimNodePropertyIndex(const UScriptStruct* InNodeType, FName InPropertyName) { return NativeCall<int, const UScriptStruct*, FName>(AsaAnimInterfaceReceiver(this), ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetAnimNodePropertyIndex(UScriptStruct*,FName)"), InNodeType, InPropertyName); }
	unsigned char* GetPersistentUberGraphFrame(UObject* Obj, UFunction* FuncToCheck) { return NativeCall<unsigned char*, UObject*, UFunction*>(this, ASAAPI_CACHED_FUNCTION("UAnimBlueprintGeneratedClass.GetPersistentUberGraphFrame(UObject*,UFunction*)"), Obj, FuncToCheck); }
};
