// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Owner1386b48.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LockedJobBuffer_13467b0, jobs, unk90, lock, unkC0: GUESS(low) STANDIN
// LockedDoubleBuffer1386b48, Mutex12ed460: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Mutex12ed460.h"
#include "Owner1386b48.h"

// The buffer of new jobs with one more lock. The merged QueuePair_1346780.h has two of these as LockedQueue_13467b0,
// with the lists and the table in one class.
class LockedJobBuffer_13467b0
{
public:
    ~LockedJobBuffer_13467b0();

    LockedDoubleBuffer1386b48 jobs;   // 00
    std::uint64_t             unk90;  // 90
    Mutex12ed460              lock;   // 98
    std::uint64_t             unkC0;  // C0
};
static_assert(offsetof(LockedJobBuffer_13467b0, lock) == 0x98, "LockedJobBuffer_13467b0::lock offset");
static_assert(sizeof(LockedJobBuffer_13467b0) == 0xC8, "LockedJobBuffer_13467b0 size");
