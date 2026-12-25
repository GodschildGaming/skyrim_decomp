// Source exposure: mixed (the pinned image listing; function boundaries and thunk names from CrashLogger's PDB, partly through the included header).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction written from the pinned image listing; the report of a failed read follows the merged JsonFieldExtractors1.cpp.
// SPDX-License-Identifier: CC0-1.0
// Function1448790, JsonReadSeconds_13e6ad0, a_reader, a_key, a_out, a_quiet, a_doc: GUESS(low); placeholder names
// Duration1448790, Nanoseconds1448790, Seconds1448790, TimePoint1448790: GUESS(low) STANDIN; small time types in place of those of the standard library, whose header the units here do not include
// DurationCast, SteadyNow, Count, SinceEpoch, UnitsPerSecond, kUnitsPerSecond, From, To, a_count, a_other, a_left, a_right, count, sinceEpoch: GUESS(low)
// _Query_perf_frequency, _Query_perf_counter: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the import thunks after these functions
// kNanosecondsPerSecond, kFieldMissing, seconds, frequency, counter, whole, part, delay: GUESS(low)
// JsonFieldExtractors1JsonReader, the log functions and the texts: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"

extern "C" long long __cdecl _Query_perf_counter();
extern "C" long long __cdecl _Query_perf_frequency();

constexpr long long kNanosecondsPerSecond = 1000000000;

// The error code stored when the field cannot be read.
constexpr unsigned long long kFieldMissing = 0x1000000010001ull;

template <long long UnitsPerSecond>
class Duration1448790;

// Converts a_other to the unit of To, which is the same or a finer one.
// Equal units skip the multiplication, as the duration cast of the standard library does.
template <class To, long long From>
inline To DurationCast(const Duration1448790<From>& a_other)
{
    return To::kUnitsPerSecond == From ? To(a_other.Count()) : To(a_other.Count() * (To::kUnitsPerSecond / From));
}

// A length of time, counted in units of which UnitsPerSecond make a second.
template <long long UnitsPerSecond>
class Duration1448790
{
public:
    static constexpr long long kUnitsPerSecond = UnitsPerSecond;

    // Holds a_count units.
    explicit Duration1448790(long long a_count) :
        count(a_count)
    {
    }

    // Converts from another unit.
    template <long long From>
    Duration1448790(const Duration1448790<From>& a_other) :
        count(DurationCast<Duration1448790>(a_other).Count())
    {
    }

    long long Count() const { return count; }

private:
    long long count;  // 00
};

using Nanoseconds1448790 = Duration1448790<kNanosecondsPerSecond>;
using Seconds1448790 = Duration1448790<1>;

// A point in time, kept as the time since the clock started.
class TimePoint1448790
{
public:
    // Holds the point a_other after the clock started.
    explicit TimePoint1448790(const Nanoseconds1448790& a_other) :
        sinceEpoch(a_other)
    {
    }

    Nanoseconds1448790 SinceEpoch() const { return sinceEpoch; }

private:
    Nanoseconds1448790 sinceEpoch;  // 00
};

// Returns the point that lies a_right after a_left.
inline TimePoint1448790 operator+(const TimePoint1448790& a_left, const Seconds1448790& a_right)
{
    const Nanoseconds1448790 delay = a_right;
    return TimePoint1448790(Nanoseconds1448790(a_left.SinceEpoch().Count() + delay.Count()));
}

// Returns the time of the performance counter. guess: the original is the standard steady clock.
// noexcept: that clock's function for the current time is declared so.
inline TimePoint1448790 SteadyNow() noexcept
{
    const long long frequency = _Query_perf_frequency();
    const long long counter = _Query_perf_counter();
    const long long whole = (counter / frequency) * kNanosecondsPerSecond;
    const long long part = (counter % frequency) * kNanosecondsPerSecond / frequency;
    return TimePoint1448790(Nanoseconds1448790(whole + part));
}

// Declared only. guess: reads the number named a_key; the result is 0 on success.
int JsonReadSeconds_13e6ad0(void* a_doc, const char* a_key, std::int64_t* a_out);  // callee at 0x13e6ad0

bool Function1448790(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::int64_t* a_out, bool a_quiet);  // compared: 0x1448790
