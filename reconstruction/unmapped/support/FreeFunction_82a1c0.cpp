// Source exposure: mixed (community headers and repository declarations through the included headers; the pinned image listing).
// Code origin: the append adapts BSScrapArray::Append of reconstruction/skyrim_shared/refs/TESObjectREFR_71a570.h (no sibling source); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82a1c0 Function_82a1c0
// CI hash: 0x82a1c0 ?Function_82a1c0@@YAIAEAV?$BSScrapArray@UElement_82a1c0@@@@IMM@Z
// Adapted bodies: Function_82a1c0 follows the append of BSScrapArray in reconstruction/skyrim_shared/refs/TESObjectREFR_71a570.h, building the element in place.
#include "FreeFunction_82a1c0.h"

#include <new>

// Appends one element built from the three values; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t Function_82a1c0(BSScrapArray<Element_82a1c0>& a_array, std::uint32_t a_first, float a_second, float a_third)
{
    const std::uint32_t index = a_array.Functionce0a20(
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array.bufferCapacity, sizeof(Element_82a1c0));
    if (index != 0xFFFFFFFF) {
        ::new (static_cast<Element_82a1c0*>(a_array.buffer) + index) Element_82a1c0(a_first, a_second, a_third);
    }
    return index;
}
