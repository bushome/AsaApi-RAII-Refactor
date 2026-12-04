#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct UStaticMeshComponentThatTicks : public UStaticMeshComponent
{
public:
	UStaticMeshComponentThatTicks() = delete;
	~UStaticMeshComponentThatTicks() = delete;
	UStaticMeshComponentThatTicks(const UStaticMeshComponentThatTicks&) = delete;
	UStaticMeshComponentThatTicks& operator=(const UStaticMeshComponentThatTicks&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStaticMeshComponentThatTicks"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStaticMeshComponentThatTicks"); }

	bool& bIsNearAViewerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponentThatTicks.bIsNearAViewer")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponentThatTicks.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
};
