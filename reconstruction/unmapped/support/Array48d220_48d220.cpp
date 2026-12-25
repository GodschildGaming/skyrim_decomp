// Source exposure: mixed (the pinned image listing; community declarations through leaves/BSTArrayPush_02.h).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_4df610.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48d220 Array48d220::Insert
// CI hash: 0x48d220 ?Insert@Array48d220@@QEAA_NIAEBUElement48d220@@@Z
// Adapted bodies: the compared body, from its twin 0x4df610 (reconstruction/unmapped/support/FreeFunction_4df610.cpp)
#include "Array48d220_48d220.h"

// Opens a gap at the index and copies the value into it; returns whether there was room.
bool Array48d220::Insert(std::uint32_t a_index, const Element48d220& a_value)
{
    const bool inserted = count.InsertAt_ce0ab0(BSTArrayPush_02_ns::HeapArrayFunctor(this), data, capacity, a_index, sizeof(Element48d220));
    if (inserted) {
        BSTArrayPush_02_ns::CopyRange(data + a_index, &a_value, 1);
    }
    return inserted;
}
