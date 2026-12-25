// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkSemaphore_10e4ee0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e4f40 hkCpuJobThreadPool::WaitForCompletion
// CI hash: 0x10e4f40 ?WaitForCompletion@hkCpuJobThreadPool@@UEAAXXZ
// Adapted bodies: none.
#include "hkCpuJobThreadPool_10e4f40.h"

// Waits until every worker has reported back.
void hkCpuJobThreadPool::WaitForCompletion()
{
    if (isRunning) {
        for (int i = 0; i < numThreads; i++) {
            workerThreadFinished.Acquire();
        }
        isRunning = false;
    }
}
