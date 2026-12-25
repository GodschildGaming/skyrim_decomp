// Source exposure: mixed (the pinned image listing; through bshavok/hkMemoryAllocator_aaa830.h, CrashLogger PDB names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the shape was checked against the merged 0xc66620 (unmapped/support/Objc66620.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb710c0 Objb710c0::ClearAndDeallocate
// CI hash: 0xb710c0 ?ClearAndDeallocate@Objb710c0@@QEAAXAEAVhkMemoryAllocator@@@Z
// Adapted bodies: the compared body, from its twin 0xc66620 (unmapped/support/Objc66620.cpp).
#include "Objb710c0.h"

// Empties the table and gives its slots back, unless they are marked as not its own.
void Objb710c0::ClearAndDeallocate(hkMemoryAllocator& a_allocator)
{
    Clear_b71080();
    if ((countAndFlags & kNotOwned) == 0) {
        a_allocator.BlockFree(entries, (mask + 1) * static_cast<std::int32_t>(sizeof(Elementb710c0)));
    }
    mask = -1;
    entries = nullptr;
    countAndFlags = 0;
}
