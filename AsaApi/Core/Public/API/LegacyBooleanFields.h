#pragma once

namespace AsaApi::detail
{
constexpr bool IsLegacyBoolean(std::string_view name)
{
    return name == "UNavMovementComponent.bUpdateNavAgentWithOwnersCollision" ||
           name == "UNavMovementComponent.bUseAccelerationForPaths" ||
           name == "UNavMovementComponent.bUseFixedBrakingDistanceForPaths" ||
           name == "UNavMovementComponent.bStopMovementAbortPaths" ||
           name == "UStaticMeshComponent.bDisallowMeshPaintPerInstance";
}

inline bool ReadLegacyBoolean(void* parent, const std::string& name, bool& value)
{
    if (name == "UNavMovementComponent.bUpdateNavAgentWithOwnersCollision") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        value = *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bUpdateNavAgentWithOwnersCollision"));
        return true;
    }
    if (name == "UNavMovementComponent.bUseAccelerationForPaths") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        value = *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bUseAccelerationForPaths"));
        return true;
    }
    if (name == "UNavMovementComponent.bUseFixedBrakingDistanceForPaths") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        value = *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bUseFixedBrakingDistanceForPaths"));
        return true;
    }
    if (name == "UNavMovementComponent.bStopMovementAbortPaths") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        value = *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bStopMovementAbortPaths"));
        return true;
    }
    if (name == "UStaticMeshComponent.bDisallowMeshPaintPerInstance") {
        value = !GetNativeBitField<bool, unsigned __int32>(parent, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bEnableVertexColorMeshPainting"));
        return true;
    }
    return false;
}
inline bool WriteLegacyBoolean(void* parent, const std::string& name, bool value)
{
    if (name == "UNavMovementComponent.bUpdateNavAgentWithOwnersCollision") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bUpdateNavAgentWithOwnersCollision")) = value;
        return true;
    }
    if (name == "UNavMovementComponent.bUseAccelerationForPaths") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bUseAccelerationForPaths")) = value;
        return true;
    }
    if (name == "UNavMovementComponent.bUseFixedBrakingDistanceForPaths") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bUseFixedBrakingDistanceForPaths")) = value;
        return true;
    }
    if (name == "UNavMovementComponent.bStopMovementAbortPaths") {
        const auto properties = GetNativePointerField<void*>(parent, ASAAPI_CACHED_FIELD("UNavMovementComponent.NavMovementProperties"));
        *GetNativePointerField<bool*>(properties, ASAAPI_CACHED_FIELD("FNavMovementProperties.bStopMovementAbortPaths")) = value;
        return true;
    }
    if (name == "UStaticMeshComponent.bDisallowMeshPaintPerInstance") {
        SetNativeBitField<bool, unsigned __int32>(parent, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bEnableVertexColorMeshPainting"), !value);
        return true;
    }
    return false;
}
}
