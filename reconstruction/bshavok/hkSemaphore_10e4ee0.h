// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkCpuJobThreadPool: EXE_RTTI STANDIN; only what these functions need is declared
// Acquire, Release, handle, WorkerThread, semaphore, unk08, ProcessJobQueue, WaitForCompletion, SetNumThreads, AddThread, RemoveThread, unk010, workerThreads, unk2F8, jobQueue, workerThreadFinished, numThreads, unk324, isRunning: GUESS(low); offsets and sizes are from the listing
// hkSemaphore: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkCpuJobThreadPool (hkJobThreadPool)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkSemaphore
{
public:
    void Acquire();                       // callee at 0xc03c10
    void Release(std::int32_t a_count);  // callee at 0xc03c30

    void* handle;  // 00
};

struct WorkerThread
{
    hkSemaphore  semaphore;    // 00
    std::uint8_t unk08[0x38];  // 08
};

class hkCpuJobThreadPool : public hkReferencedObject
{
public:
    virtual void ProcessJobQueue(void* a_queue);
    virtual void WaitForCompletion();
    virtual void SetNumThreads(std::int32_t a_numThreads);
    void         AddThread();     // callee at 0x10e5130
    void         RemoveThread();  // callee at 0x10e51d0

    std::uint8_t unk010[0x28];          // 010
    WorkerThread workerThreads[11];     // 038
    std::uint8_t unk2F8[0x18];          // 2F8
    void*        jobQueue;              // 310
    hkSemaphore  workerThreadFinished;  // 318
    std::int32_t numThreads;            // 320
    std::uint8_t unk324[0x4];           // 324
    hkBool       isRunning;             // 328
};
