// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of the lock functions in the included FreeFunction_12fb5d0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LockedTime_13092b0, Touch, unk00, lock, unk20, time: GUESS(low) STANDIN
// _Xtime_get_ticks: OBSERVED; imported from the C++ runtime under this name
// LockGuard_12f9b10, Lock13821d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12fb5d0.h"

// The system time in units of 100 nanoseconds; the original most likely calls std::chrono::system_clock::now().
extern "C" std::int64_t _Xtime_get_ticks();

// An object with a point in time that a lock guards. Partial view.
class LockedTime_13092b0
{
public:
    void Touch();

    std::uint8_t unk00[0x18];  // 00
    Lock13821d0  lock;         // 18
    std::uint8_t unk20[0x88];  // 20
    std::int64_t time;         // A8
};
static_assert(offsetof(LockedTime_13092b0, time) == 0xA8, "LockedTime_13092b0::time offset");
