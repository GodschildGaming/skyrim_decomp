// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Owner1386b48.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JobBufferPair_1383500, CountJobs, buffers, total: GUESS(low) STANDIN
// LockedJobBuffer_13467b0, LockedDoubleBuffer1386b48: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>

#include "LockedJobBuffer_13467b0.h"

// The two buffers of new jobs that the online service has.
class JobBufferPair_1383500
{
public:
    std::size_t CountJobs();

    LockedJobBuffer_13467b0 buffers[2];  // 000
};
static_assert(sizeof(JobBufferPair_1383500) == 0x190, "JobBufferPair_1383500 size");
