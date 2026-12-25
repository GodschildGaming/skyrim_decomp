// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the function is the destructor of BSTArray in the merged bscore/BSTArray_585690.h, written out for one array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function123820, from BSTArray::~BSTArray in the merged bscore/BSTArray_585690.h
// 0x123820 Function123820
// count, item, i: GUESS(low)
#include "FreeFunction_123820.h"

// Destroys the elements of the global array, frees its storage, then ends the lifetime of its two parts.
// noexcept: the exception data of the function carries the noexcept flag
void Function123820() noexcept
{
    if (g_array369ade8.data) {
        const std::uint32_t count = g_array369ade8.size;
        VectorElement11cb40* item = static_cast<VectorElement11cb40*>(g_array369ade8.data);
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~VectorElement11cb40();
            ++item;
        }
        g_array369ade8.Free();
        g_array369ade8.size = 0;
    }
    g_array369ade8.BSTArrayBase::~BSTArrayBase();
    g_array369ade8.BSTArrayHeapAllocator::~BSTArrayHeapAllocator();
}
