// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkSemaphore_10e4ee0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e50c0 hkCpuJobThreadPool::SetNumThreads
// CI hash: 0x10e50c0 ?SetNumThreads@hkCpuJobThreadPool@@UEAAXH@Z
// Adapted bodies: none.
#include "hkCpuJobThreadPool_10e50c0.h"

// Starts or stops workers until the count fits; more than eleven are never used.
void hkCpuJobThreadPool::SetNumThreads(std::int32_t a_numThreads)
{
    if (a_numThreads >= 12) {
        a_numThreads = 11;
    }
    while (numThreads < a_numThreads) {
        AddThread();
    }
    while (numThreads > a_numThreads) {
        RemoveThread();
    }
}
