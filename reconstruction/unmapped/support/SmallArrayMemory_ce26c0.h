// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayMemory_ce26c0::Allocate, SmallArrayMemory_ce26c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// capacity, usesInline, heapBuffer, inlineBuffer, kSmallestHeapBytes, a_count, a_itemBytes, a_inlineBytes: GUESS(low); the memory of an array that can keep a few items in place
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include <cstddef>
#include <cstdint>


#include "bscore/MemoryManager.h"

// The memory with its capacity.
struct SmallArrayMemory_ce26c0
{
    static constexpr std::uint32_t kSmallestHeapBytes = 16;

    // Uses the space in place when the items fit, and the heap otherwise; false when there is no memory.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes, std::uint32_t a_inlineBytes);

    std::uint32_t capacity : 31;   // 00
    std::uint32_t usesInline : 1;  // 00
    union
    {
        void* heapBuffer;       // 08
        char  inlineBuffer[8];  // 08
    };
};
