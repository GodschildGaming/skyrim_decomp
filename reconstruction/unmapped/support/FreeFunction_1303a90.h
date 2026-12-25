// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base_1303a90, Lock_1303a90, Derived_1303a90, TimePoint_1303a90, DurationMs_1303a90, gLiveCount_1303a90, gTimeoutMs_1303a90, QueryPerfFrequency_1303a90, QueryPerfCounter_1303a90, Now_1303a90, AddDuration_1303a90, unk00, lock, field10, field18, field20, field28, deadlineNs, unk38, field40, field48, unk49, field148, field14C, ticks, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern long long    gLiveCount_1303a90;
extern std::int64_t gTimeoutMs_1303a90;

extern "C" std::int64_t __cdecl QueryPerfFrequency_1303a90();
extern "C" std::int64_t __cdecl QueryPerfCounter_1303a90();

struct TimePoint_1303a90
{
    std::int64_t ticks;
};

struct DurationMs_1303a90
{
    std::int64_t count;
};

inline TimePoint_1303a90 Now_1303a90()
{
    std::int64_t freq = QueryPerfFrequency_1303a90();
    std::int64_t counter = QueryPerfCounter_1303a90();
    std::int64_t whole = (counter / freq) * 1000000000LL;
    std::int64_t part = (counter % freq) * 1000000000LL / freq;
    TimePoint_1303a90 result;
    result.ticks = whole + part;
    return result;
}

inline TimePoint_1303a90 AddDuration_1303a90(TimePoint_1303a90 base, DurationMs_1303a90 delta)
{
    TimePoint_1303a90 result;
    result.ticks = base.ticks + delta.count * 1000000LL;
    return result;
}

class Base_1303a90
{
public:
    Base_1303a90()
    {
        // Atomically increment the global live-instance counter.
        _InterlockedExchangeAdd64(&gLiveCount_1303a90, 1);
    }

    virtual ~Base_1303a90();
};

struct Lock_1303a90
{
    void* unk00;  // 0x00

    Lock_1303a90();
};

class Derived_1303a90 : public Base_1303a90
{
public:
    Derived_1303a90();
    virtual ~Derived_1303a90();

    Lock_1303a90      lock;          // 0x08
    std::uint64_t     field10;       // 0x10
    std::uint64_t     field18;       // 0x18
    std::uint64_t     field20;       // 0x20
    std::uint8_t      field28;       // 0x28
    TimePoint_1303a90 deadlineNs;    // 0x30
    std::uint64_t     unk38;         // 0x38
    std::uint64_t     field40;       // 0x40
    std::uint8_t      field48;       // 0x48
    std::uint8_t      unk49[0xFF];   // 0x49
    std::uint32_t     field148;      // 0x148
    std::uint32_t     field14C;      // 0x14C
};
static_assert(offsetof(Derived_1303a90, lock) == 0x08, "lock offset");
static_assert(offsetof(Derived_1303a90, field28) == 0x28, "field28 offset");
static_assert(offsetof(Derived_1303a90, deadlineNs) == 0x30, "deadlineNs offset");
static_assert(offsetof(Derived_1303a90, field40) == 0x40, "field40 offset");
static_assert(offsetof(Derived_1303a90, field48) == 0x48, "field48 offset");
static_assert(offsetof(Derived_1303a90, field148) == 0x148, "field148 offset");
static_assert(offsetof(Derived_1303a90, field14C) == 0x14C, "field14C offset");
