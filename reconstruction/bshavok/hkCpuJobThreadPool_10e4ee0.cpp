// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkSemaphore_10e4ee0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e4ee0 hkCpuJobThreadPool::ProcessJobQueue
// CI hash: 0x10e4ee0 ?ProcessJobQueue@hkCpuJobThreadPool@@UEAAXPEAX@Z
// Adapted bodies: none.
#include "hkCpuJobThreadPool_10e4ee0.h"

// Wakes every worker for the queue.
void hkCpuJobThreadPool::ProcessJobQueue(void* a_queue)
{
    jobQueue = a_queue;
    isRunning = true;
    for (int i = numThreads - 1; i >= 0; i--) {
        workerThreads[i].semaphore.Release(1);
    }
}
