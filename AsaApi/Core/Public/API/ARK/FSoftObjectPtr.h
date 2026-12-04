#pragma once

struct FSoftObjectPtr : TPersistentObjectPtr<FSoftObjectPath>
{
    FSoftObjectPtr() : TPersistentObjectPtr<FSoftObjectPath>{} {}
    explicit FSoftObjectPtr(const FSoftObjectPath& Path) : TPersistentObjectPtr<FSoftObjectPath>{ {}, Path } {}
    explicit FSoftObjectPtr(const UObject* Object) : FSoftObjectPtr() { ObjectID.SetPath(Object); }
    UObject* Get() const { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("TPersistentObjectPtr<FSoftObjectPath>.Get()")); }
    UObject* LoadSynchronous(ELoadFlags Flags = ELoadFlags::LOAD_None) const { return NativeCall<UObject*, ELoadFlags>(this, ASAAPI_CACHED_FUNCTION("FSoftObjectPtr.LoadSynchronous(ELoadFlags)"), Flags); }
    const FSoftObjectPath& ToSoftObjectPath() const { return ObjectID; }
};
