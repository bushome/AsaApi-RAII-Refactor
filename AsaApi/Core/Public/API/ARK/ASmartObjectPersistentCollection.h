#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ASmartObjectPersistentCollection : public AActor
{
public:
	ASmartObjectPersistentCollection() = delete;
	~ASmartObjectPersistentCollection() = delete;
	ASmartObjectPersistentCollection(const ASmartObjectPersistentCollection&) = delete;
	ASmartObjectPersistentCollection& operator=(const ASmartObjectPersistentCollection&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASmartObjectPersistentCollection"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASmartObjectPersistentCollection"); }

	FSmartObjectContainer& SmartObjectContainerField() { return *GetNativePointerField<FSmartObjectContainer*>(this, ASAAPI_CACHED_FIELD("ASmartObjectPersistentCollection.SmartObjectContainer")); }
	bool& bRegisteredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ASmartObjectPersistentCollection.bRegistered")); }
	bool RegisterWithSubsystem(const FString& Context) { return NativeCall<bool, const FString&>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.RegisterWithSubsystem(FString&)"), Context); }
	void PostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.PostActorCreated()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.PostUnregisterAllComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.Destroyed()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.PostLoad()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.PreRegisterAllComponents()")); }
	bool UnregisterWithSubsystem(const FString& Context) { return NativeCall<bool, const FString&>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectPersistentCollection.UnregisterWithSubsystem(FString&)"), Context); }
};
