// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SharedMutex_1309f30, Counted1309f30, Create, count, mutex: GUESS(low) STANDIN
// Mutex12ed460, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_14261c0.h"
#include "Mutex12ed460.h"

// An object that several owners share. It starts with one owner.
class Counted1309f30
{
public:
    Counted1309f30() :
        count(1)
    {}

    virtual ~Counted1309f30();  // 00, deleting destructor at 0x130a660

    std::atomic<std::int32_t> count;  // 08, how many owners there are
};
static_assert(sizeof(Counted1309f30) == 0x10, "Counted1309f30 size");

// A lock that several owners share.
class SharedMutex_1309f30 : public Counted1309f30
{
public:
    static SharedMutex_1309f30* Create();

    ~SharedMutex_1309f30() override;  // 00, deleting destructor at 0x130a690

    Mutex12ed460 mutex;  // 10
};
static_assert(sizeof(SharedMutex_1309f30) == 0x38, "SharedMutex_1309f30 size");
