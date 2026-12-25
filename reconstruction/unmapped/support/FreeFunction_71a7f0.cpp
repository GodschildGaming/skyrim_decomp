// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body through the included array header; the pinned image listing).
// Code origin: the append adapts BSTArray::Add of MessageHandler_fdca20.h, which has a sibling source; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71a7f0 Function_71a7f0
// CI hash: 0x71a7f0 ?Function_71a7f0@@YAIAEAV?$BSTArray@UElement_71a7f0@@VBSTArrayHeapAllocator@@@@AEBUNiPoint3@@MMI@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: Function_71a7f0 follows BSTArray::Add in reconstruction/skyrim/controls/MessageHandler_fdca20.h, with the element built from four values.
#include "FreeFunction_71a7f0.h"

#include <new>

// Appends one element built from the values; returns its index, or kNotFound when there is no room.
std::uint32_t Function_71a7f0(BSTArray<Element_71a7f0, BSTArrayHeapAllocator>& a_array, const NiPoint3& a_point,
    float a_first, float a_second, std::uint32_t a_third)
{
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(Element_71a7f0));
    if (index != kNotFound) {
        Element_71a7f0* const slot = static_cast<Element_71a7f0*>(a_array.QBuffer()) + index;
        ::new (slot) Element_71a7f0(a_point, a_first, a_second, a_third);
    }
    return index;
}
