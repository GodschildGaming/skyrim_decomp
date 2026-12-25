// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1305750 (unmapped/support/FreeFunction_1305750)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Now140bff0, from Function1305750 (reconstruction/unmapped/support/FreeFunction_1305750.cpp)
// Timer140bff0, Function140bff0, unk00, start, unk20, total, unk38, count, Nanoseconds140bff0, Microseconds140bff0, value: GUESS(low) STANDIN; the types of the two times are a guess
// Now140bff0, ToMicroseconds140bff0, a_left, a_right, a_other, a_time, now, elapsed, frequency, ticks, seconds, fraction: GUESS(low)
// kNanosecondsPerSecond, kNanosecondsPerMicrosecond: GUESS(low)
// Frequency1305750, Counter1305750: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1305750.h"

// A time in nanoseconds.
struct Nanoseconds140bff0
{
    std::int64_t value;  // 00
};

// A time in microseconds.
struct Microseconds140bff0
{
    // Adds another time to this one.
    Microseconds140bff0& operator+=(const Microseconds140bff0& a_other)
    {
        value += a_other.value;
        return *this;
    }

    std::int64_t value;  // 00
};

// Returns the time between two points.
inline Nanoseconds140bff0 operator-(const Nanoseconds140bff0& a_left, const Nanoseconds140bff0& a_right)
{
    return Nanoseconds140bff0{a_left.value - a_right.value};
}

// Converts a time, dropping the rest.
inline Microseconds140bff0 ToMicroseconds140bff0(const Nanoseconds140bff0& a_time)
{
    constexpr std::int64_t kNanosecondsPerMicrosecond = 1000;

    return Microseconds140bff0{a_time.value / kNanosecondsPerMicrosecond};
}

// Reads the performance counter as a time.
inline Nanoseconds140bff0 Now140bff0()
{
    constexpr std::int64_t kNanosecondsPerSecond = 1000000000;

    const std::int64_t frequency = Frequency1305750();
    const std::int64_t ticks = Counter1305750();
    const std::int64_t seconds = ticks / frequency * kNanosecondsPerSecond;
    const std::int64_t fraction = ticks % frequency * kNanosecondsPerSecond / frequency;
    return Nanoseconds140bff0{seconds + fraction};
}

// Adds up how long something takes over many runs.
class Timer140bff0
{
public:
    void Function140bff0();  // compared: 0x140bff0

    std::uint64_t       unk00[3];  // 00
    Nanoseconds140bff0  start;     // 18
    std::uint64_t       unk20[2];  // 20
    Microseconds140bff0 total;     // 30
    std::uint64_t       unk38[2];  // 38
    std::uint64_t       count;     // 48
};
static_assert(offsetof(Timer140bff0, start) == 0x18, "Timer140bff0::start offset");
static_assert(offsetof(Timer140bff0, total) == 0x30, "Timer140bff0::total offset");
static_assert(offsetof(Timer140bff0, count) == 0x48, "Timer140bff0::count offset");
