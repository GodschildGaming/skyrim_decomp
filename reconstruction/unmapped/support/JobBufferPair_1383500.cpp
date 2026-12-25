// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Owner1386b48.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1383500 JobBufferPair_1383500::CountJobs
// CI hash: 0x1383500 ?CountJobs@JobBufferPair_1383500@@QEAA_KXZ
// Adapted bodies: none.
#include "JobBufferPair_1383500.h"

// Returns how many jobs wait in both buffers.
std::size_t JobBufferPair_1383500::CountJobs()
{
    std::size_t total = 0;
    for (LockedJobBuffer_13467b0& buffer : buffers) {
        // The member is of exactly this class, so its own version is called without a lookup.
        total += buffer.jobs.LockedDoubleBuffer1386b48::Slot05();
    }
    return total;
}
