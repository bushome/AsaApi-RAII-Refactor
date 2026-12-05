#pragma once
namespace UE
{
    class FTimeout
    {
    public:
        unsigned __int64 StartCycles;
        unsigned __int64 TimeoutCycles;
    };
    // ASA 27074209 cache entries UE::FTimeout.StartCycles and UE::FTimeout.TimeoutCycles confirm the offsets.
    static_assert(sizeof(FTimeout) == 16);
    static_assert(offsetof(FTimeout, StartCycles) == 0);
    static_assert(offsetof(FTimeout, TimeoutCycles) == 8);
}
