#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct APCGUnitTestDummyActor : public AActor
{
public:
	APCGUnitTestDummyActor() = delete;
	~APCGUnitTestDummyActor() = delete;
	APCGUnitTestDummyActor(const APCGUnitTestDummyActor&) = delete;
	APCGUnitTestDummyActor& operator=(const APCGUnitTestDummyActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APCGUnitTestDummyActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APCGUnitTestDummyActor"); }

	int& IntPropertyField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.IntProperty")); }
	float& FloatPropertyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.FloatProperty")); }
	__int64& Int64PropertyField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.Int64Property")); }
	double& DoublePropertyField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.DoubleProperty")); }
	bool& BoolPropertyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.BoolProperty")); }
	FName& NamePropertyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.NameProperty")); }
	FString& StringPropertyField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.StringProperty")); }
	EPCGUnitTestDummyEnum& EnumPropertyField() { return *GetNativePointerField<EPCGUnitTestDummyEnum*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.EnumProperty")); }
	UE::Math::TVector<double>& VectorPropertyField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.VectorProperty")); }
	UE::Math::TRotator<double>& RotatorPropertyField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.RotatorProperty")); }
	FSoftObjectPath& SoftObjectPathPropertyField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.SoftObjectPathProperty")); }
	FSoftClassPath& SoftClassPathPropertyField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.SoftClassPathProperty")); }
	UE::Math::TVector2<double>& Vector2PropertyField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.Vector2Property")); }
	FColor& ColorPropertyField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.ColorProperty")); }
	FLinearColor& LinearColorPropertyField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.LinearColorProperty")); }
	FPCGTestMyColorStruct& PCGColorPropertyField() { return *GetNativePointerField<FPCGTestMyColorStruct*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.PCGColorProperty")); }
	TArray<int, TSizedDefaultAllocator<32> >& ArrayOfIntsPropertyField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.ArrayOfIntsProperty")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& ArrayOfVectorsPropertyField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.ArrayOfVectorsProperty")); }
	FPCGDummyGetPropertyStruct& DummyStructField() { return *GetNativePointerField<FPCGDummyGetPropertyStruct*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.DummyStruct")); }
	TArray<int, TSizedDefaultAllocator<32> >& SetOfIntsPropertyField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APCGUnitTestDummyActor.SetOfIntsProperty")); }
};
