#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ANavigationObjectBase : public AActor
{
public:
	ANavigationObjectBase() = delete;
	~ANavigationObjectBase() = delete;
	ANavigationObjectBase(const ANavigationObjectBase&) = delete;
	ANavigationObjectBase& operator=(const ANavigationObjectBase&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANavigationObjectBase"); }

	BitFieldValue<bool, unsigned __int32> bIsPIEPlayerStart() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationObjectBase.bIsPIEPlayerStart")}; }
	void GetMoveGoalReachTest(const AActor* MovingActor, const UE::Math::TVector<double>& MoveOffset, UE::Math::TVector<double>& GoalOffset, float& GoalRadius, float& GoalHalfHeight) { NativeCall<void, const AActor*, const UE::Math::TVector<double>&, UE::Math::TVector<double>&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase.GetMoveGoalReachTest(AActor*,UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&,float&)"), MovingActor, MoveOffset, GoalOffset, GoalRadius, GoalHalfHeight); }
	void GetSimpleCollisionCylinder(float& CollisionRadius, float& CollisionHalfHeight) { NativeCall<void, float&, float&>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase.GetSimpleCollisionCylinder(float&,float&)"), CollisionRadius, CollisionHalfHeight); }
	void Validate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase.Validate()")); }
	void FindBase() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase.FindBase()")); }
	bool ShouldBeBased() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase.ShouldBeBased()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase._getUObject()")); }
	UE::Math::TVector<double>* GetNavAgentLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ANavigationObjectBase.GetNavAgentLocation()"), result); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANavigationObjectBase"); }
};
