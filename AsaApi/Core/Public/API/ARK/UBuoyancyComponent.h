#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UBuoyancyComponent : public UActorComponent
{
public:
	UBuoyancyComponent() = delete;
	~UBuoyancyComponent() = delete;
	UBuoyancyComponent(const UBuoyancyComponent&) = delete;
	UBuoyancyComponent& operator=(const UBuoyancyComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBuoyancyComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBuoyancyComponent"); }

	FOnPontoonEnteredWater& OnEnteredWaterDelegateField() { return *GetNativePointerField<FOnPontoonEnteredWater*>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.OnEnteredWaterDelegate")); }
	FOnPontoonExitedWater& OnExitedWaterDelegateField() { return *GetNativePointerField<FOnPontoonExitedWater*>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.OnExitedWaterDelegate")); }
	FBuoyancyData& BuoyancyDataField() { return *GetNativePointerField<FBuoyancyData*>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.BuoyancyData")); }
	FBuoyancyComponentAsyncInput*& CurAsyncInputField() { return *GetNativePointerField<FBuoyancyComponentAsyncInput**>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.CurAsyncInput")); }
	FBuoyancyComponentAsyncOutput*& CurAsyncOutputField() { return *GetNativePointerField<FBuoyancyComponentAsyncOutput**>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.CurAsyncOutput")); }
	FBuoyancyComponentAsyncOutput*& NextAsyncOutputField() { return *GetNativePointerField<FBuoyancyComponentAsyncOutput**>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.NextAsyncOutput")); }
	float& OutputInterpAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.OutputInterpAlpha")); }
	unsigned int& PontoonConfigurationField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.PontoonConfiguration")); }
	int& VelocityPontoonIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UBuoyancyComponent.VelocityPontoonIndex")); }
	BitFieldValue<bool, unsigned char> bIsOverlappingWaterBody() { return { this, ASAAPI_CACHED_BITFIELD("UBuoyancyComponent.bIsOverlappingWaterBody")}; }
	BitFieldValue<bool, unsigned char> bCanBeActive() { return { this, ASAAPI_CACHED_BITFIELD("UBuoyancyComponent.bCanBeActive")}; }
	BitFieldValue<bool, unsigned char> bIsInWaterBody() { return { this, ASAAPI_CACHED_BITFIELD("UBuoyancyComponent.bIsInWaterBody")}; }
	BitFieldValue<bool, unsigned char> bUseAsyncPath() { return { this, ASAAPI_CACHED_BITFIELD("UBuoyancyComponent.bUseAsyncPath")}; }
	void UpdatePontoonCoefficients() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.UpdatePontoonCoefficients()")); }
	void ApplyForces(float DeltaTime, UE::Math::TVector<double>* LinearVelocity, float ForwardSpeed, float ForwardSpeedKmh, UPrimitiveComponent* PrimitiveComponent) { if (!LinearVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, float, UE :: Math :: TVector < double >, float, float, UPrimitiveComponent *>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.ApplyForces(float,UE::Math::TVector<double>,float,float,UPrimitiveComponent*)"), DeltaTime, *LinearVelocity, ForwardSpeed, ForwardSpeedKmh, PrimitiveComponent); }
	void GameThread_ProcessIntermediateAsyncOutput(const FBuoyancyComponentAsyncOutput& Output) { NativeCall<void, const FBuoyancyComponentAsyncOutput&>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.GameThread_ProcessIntermediateAsyncOutput(FBuoyancyComponentAsyncOutput&)"), Output); }
	void EnteredWaterBody(UWaterBodyComponent* WaterBodyComponent) { NativeCall<void, UWaterBodyComponent*>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.EnteredWaterBody(UWaterBodyComponent*)"), WaterBodyComponent); }
	int UpdatePontoons(float DeltaTime, float ForwardSpeed, float ForwardSpeedKmh, UPrimitiveComponent* PrimitiveComponent) { return NativeCall<int, float, float, float, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.UpdatePontoons(float,float,float,UPrimitiveComponent*)"), DeltaTime, ForwardSpeed, ForwardSpeedKmh, PrimitiveComponent); }
	void ExitedWaterBody(UWaterBodyComponent* WaterBodyComponent) { NativeCall<void, UWaterBodyComponent*>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.ExitedWaterBody(UWaterBodyComponent*)"), WaterBodyComponent); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool IsActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.IsActive()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.PostLoad()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	UE::Math::TVector<double>* ComputeLinearDragForce(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& PhyiscsVelocity) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.ComputeLinearDragForce(UE::Math::TVector<double>&)"), result, PhyiscsVelocity); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.Serialize(FArchive&)"), Ar); }
	void FinalizeAuxData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.FinalizeAuxData()")); }
	void SetupWaterBodyOverlaps() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.SetupWaterBodyOverlaps()")); }
	void ApplyBuoyancy(UPrimitiveComponent* PrimitiveComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.ApplyBuoyancy(UPrimitiveComponent*)"), PrimitiveComponent); }
	bool IsUsingAsyncPath() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.IsUsingAsyncPath()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.BeginPlay()")); }
	void Update(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.Update(float)"), DeltaTime); }
	void SetCurrentAsyncInputOutputInternal(FBuoyancyComponentAsyncInput* CurInput, int InputIdx, FBuoyancyManagerAsyncOutput* CurOutput, FBuoyancyManagerAsyncOutput* NextOutput, float Alpha, int BuoyancyManagerTimestamp) { NativeCall<void, FBuoyancyComponentAsyncInput*, int, FBuoyancyManagerAsyncOutput*, FBuoyancyManagerAsyncOutput*, float, int>(this, ASAAPI_CACHED_FUNCTION("UBuoyancyComponent.SetCurrentAsyncInputOutputInternal(FBuoyancyComponentAsyncInput*,int,FBuoyancyManagerAsyncOutput*,FBuoyancyManagerAsyncOutput*,float,int)"), CurInput, InputIdx, CurOutput, NextOutput, Alpha, BuoyancyManagerTimestamp); }
};
