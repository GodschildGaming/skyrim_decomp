// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of the lock functions in the included FreeFunction_12fb5d0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LockedNumber_1306c80, Set, unk000, lock, unk010, number, a_number: GUESS(low) STANDIN
// LockGuard_12f9b10, Lock13821d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12fb5d0.h"

// An object with a number that a lock guards. Partial view.
class LockedNumber_1306c80
{
public:
    void Set(std::int32_t a_number);

    std::uint64_t unk000;         // 000
    Lock13821d0   lock;           // 008
    std::uint8_t  unk010[0x138];  // 010
    std::int32_t  number;         // 148
};
static_assert(offsetof(LockedNumber_1306c80, number) == 0x148, "LockedNumber_1306c80::number offset");
