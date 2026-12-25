// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TransferTimes_140bef0, FinishFirst, FinishSecond, unk00, unk18, unk30, unk48, firstStart, secondStart, firstTime, secondTime, firstCount, secondCount, firstBytes, secondBytes, end, a_bytes: GUESS(low) STANDIN; what the two kinds of work are is not known
// Microseconds, count, a_other, SteadyNanoseconds, ticks, frequency, whole, part: GUESS(low) STANDIN
// _Query_perf_counter, _Query_perf_frequency: OBSERVED; imported from the C++ runtime under these names
#pragma once

#include <cstdint>

extern "C" std::int64_t _Query_perf_counter();
extern "C" std::int64_t _Query_perf_frequency();

// A length of time.
struct Microseconds
{
    Microseconds& operator+=(const Microseconds& a_other)
    {
        count += a_other.count;
        return *this;
    }

    std::int64_t count;  // 00
};

// The time of the steady clock in nanoseconds; the original most likely calls std::chrono::steady_clock::now().
inline std::int64_t SteadyNanoseconds()
{
    const std::int64_t frequency = _Query_perf_frequency();
    const std::int64_t ticks = _Query_perf_counter();
    const std::int64_t whole = ticks / frequency * 1000000000;
    const std::int64_t part = ticks % frequency * 1000000000 / frequency;
    return whole + part;
}

// Counts how often two kinds of work were done, how long they took and how much they moved.
class TransferTimes_140bef0
{
public:
    void FinishFirst(std::uint64_t a_bytes);
    void FinishSecond(std::uint64_t a_bytes);

    std::uint64_t unk00;        // 00
    std::int64_t  firstStart;   // 08, in nanoseconds
    std::int64_t  secondStart;  // 10
    std::uint64_t unk18;        // 18
    Microseconds  firstTime;    // 20
    Microseconds  secondTime;   // 28
    std::uint64_t unk30;        // 30
    std::uint64_t firstCount;   // 38
    std::uint64_t secondCount;  // 40
    std::uint64_t unk48;        // 48
    std::uint64_t firstBytes;   // 50
    std::uint64_t secondBytes;  // 58
};
