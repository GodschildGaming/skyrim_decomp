// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies: Reserve_ce0c10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce0c10 Reserve_ce0c10
// CI hash: 0xce0c10 ?Reserve_ce0c10@@YA_NPEBUArraySize_ce0c10@@AEAVIAllocatorFunctor@ResearchLayouts@@III@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_0_o2.cpp:835
// Adapted bodies: Reserve_ce0c10.
#include "FreeFunction_ce0c10.h"

// Never goes below the present size, and only gives memory back when nothing is left.
bool Reserve_ce0c10(const ArraySize_ce0c10* a_array, ResearchLayouts::IAllocatorFunctor& a_memory, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_itemBytes)
{
    bool done = true;
    const std::uint32_t used = a_array->size;
    if (a_wanted < used) {
        a_wanted = used;
    }
    if (a_wanted != a_capacity) {
        if (a_wanted == 0) {
            a_memory.Deallocate();
        } else if (a_wanted > a_capacity) {
            if (a_capacity == 0) {
                done = a_memory.Allocate(a_wanted, a_itemBytes);
            } else {
                done = a_memory.Reallocate(a_wanted, used, 0, 0, a_itemBytes);
            }
        }
    }
    return done;
}
