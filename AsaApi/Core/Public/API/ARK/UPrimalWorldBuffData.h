#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UObject.h"

struct UPrimalWorldBuffData : UObject
{
public:
	UPrimalWorldBuffData() = delete;
	~UPrimalWorldBuffData() = delete;
	UPrimalWorldBuffData(const UPrimalWorldBuffData&) = delete;
	UPrimalWorldBuffData& operator=(const UPrimalWorldBuffData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalWorldBuffData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalWorldBuffData"); }

	bool& bWorldBuffsAreSuspendedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalWorldBuffData.bWorldBuffsAreSuspended")); }

	void UpdateWorldBuffPeristantData(UWorld* World) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.UpdateWorldBuffPeristantData(UWorld*)"), World); }
	static void UnsuspendWorldBuffs() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.UnsuspendWorldBuffs()")); }
	static void SuspendWorldBuffs() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.SuspendWorldBuffs()")); }
	void CheckWorldBuffsToClear() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.CheckWorldBuffsToClear()")); }
	void PostDynamicConfigUpdate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.PostDynamicConfigUpdate()")); }
	void InitFromLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.InitFromLoad()")); }
	void AuthorityTick(UWorld* world, float DeltaSeconds) { NativeCall<void, UWorld*, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.AuthorityTick(UWorld*,float)"), world, DeltaSeconds); }
	static UPrimalWorldBuffData* GetWorldBuffData() { return NativeCall<UPrimalWorldBuffData*>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.GetWorldBuffData()")); }
	void ApplyWorldBuffSettings(UWorld* World) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.ApplyWorldBuffSettings(UWorld*)"), World); }

	TArray<UPrimalWorldBuffCustomImplement*, TSizedDefaultAllocator<32> >& ConstructedWorldBuffImplementsField() { return *GetNativePointerField<TArray<UPrimalWorldBuffCustomImplement*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalWorldBuffData.ConstructedWorldBuffImplements")); }
	static void AddWorldBuff(UObject* WorldContextObject, FName WorldBuffIdentifier, int StacksToGive) { NativeCall<void, UObject*, FName, int>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.AddWorldBuff(UObject*,FName,int)"), WorldContextObject, WorldBuffIdentifier, StacksToGive); }
	static float GetPropertyFromObject(UWorld* World, UObject* containerObject, const FName& propertyName) { return NativeCall<float, UWorld*, UObject*, const FName&>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.GetPropertyFromObject(UWorld*,UObject*,FName&)"), World, containerObject, propertyName); }
	static bool CanActivateWorldBuff(UObject* WorldContextObject, FName WorldBuffIdentifier, TArray<FName, TSizedDefaultAllocator<32> >& OutWorldBuffsToBeReplaced) { return NativeCall<bool, UObject*, FName, TArray<FName, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.CanActivateWorldBuff(UObject*,FName,TArray<FName,TSizedDefaultAllocator<32>>&)"), WorldContextObject, WorldBuffIdentifier, OutWorldBuffsToBeReplaced); }
	static void RemoveWorldBuff(UObject* WorldContextObject, const FName& WorldBuffIdentifier) { NativeCall<void, UObject*, const FName&>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.RemoveWorldBuff(UObject*,FName&)"), WorldContextObject, WorldBuffIdentifier); }
	static void ApplyPropertyToObject(UObject* containerObject, const FName& propertyName, const float& value, bool bIsReplicated) { NativeCall<void, UObject*, const FName&, const float&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.ApplyPropertyToObject(UObject*,FName&,float&,bool)"), containerObject, propertyName, value, bIsReplicated); }
	static bool GetWorldBuffDefinitionByName(FName WorldBuffIdentifier, FWorldBuffDefinition& outWorldBuffDefinition) { return NativeCall<bool, FName, FWorldBuffDefinition&>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffData.GetWorldBuffDefinitionByName(FName,FWorldBuffDefinition&)"), WorldBuffIdentifier, outWorldBuffDefinition); }
};
