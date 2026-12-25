// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapBuffer_1cec10, block, unk08, ownsBlock: GUESS(low); the class is not known, many form loaders keep one on the stack
#pragma once

#include "ScrapHeapAllocator1d04c0.h"

#include <cstddef>
#include <cstdint>

// guess: a read buffer that may own a block of the thread's scrap heap.
class ScrapBuffer_1cec10
{
public:
    ~ScrapBuffer_1cec10();  // compared: 0x1cec10

    void* block;               // 00
    std::uint8_t unk08[0x10];  // 08
    bool ownsBlock;            // 18
};
static_assert(offsetof(ScrapBuffer_1cec10, ownsBlock) == 0x18, "the flag that decides about the release");
