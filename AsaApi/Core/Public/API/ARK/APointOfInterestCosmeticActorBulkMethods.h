#pragma once
inline USceneComponent * & APointOfInterestCosmeticActor::CosmeticRootCompField()  { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APointOfInterestCosmeticActor.CosmeticRootComp")); }
inline UParticleSystemComponent * & APointOfInterestCosmeticActor::CosmeticParticlesCompField()  { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("APointOfInterestCosmeticActor.CosmeticParticlesComp")); }
inline FPointOfInterestData & APointOfInterestCosmeticActor::MyPointOfInterestDataField()  { return *GetNativePointerField<FPointOfInterestData*>(this, ASAAPI_CACHED_FIELD("APointOfInterestCosmeticActor.MyPointOfInterestData")); }
