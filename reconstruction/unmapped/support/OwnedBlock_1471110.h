// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OwnedBlock_1471110, Release, heap, block, unk10, fromHeap: GUESS(low) STANDIN
// Heap1343410, gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>

#include "FreeFunction_14261c0.h"
#include "TreeArray1343410_1343410.h"

// A block of memory from a heap of its own or from the program's global hook.
class OwnedBlock_1471110
{
public:
    void Release();

    Heap1343410*  heap;      // 00
    void*         block;     // 08
    std::uint64_t unk10[2];  // 10
    bool          fromHeap;  // 20
};
