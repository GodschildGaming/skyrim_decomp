// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; sibling game-code names and body, through BSTArray_3aa130.h).
// Code origin: the append steps follow BSTArray::Add, adapted from the sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x873bc0 Function873bc0
// Adapted bodies: the append steps in Function873bc0 follow BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission)
// CI hash: 0x873bc0 ?Function873bc0@@YAIAEAV?$BSTArray@UElement873bc0@@V?$BSTSmallArrayHeapAllocator@$0BAA@@@@@PEAXI@Z
#include "FreeFunction_873bc0.h"

// Asks the array for one more element and fills it when the array gave one; returns its index, or 0xFFFFFFFF.
std::uint32_t Function873bc0(BSTArray<Element873bc0, BSTSmallArrayHeapAllocator<0x100>>& a_array, void* a_object, std::uint32_t a_value)
{
    typedef BSTSmallArrayHeapAllocator<0x100> Allocator;

    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(&a_array), a_array.QAllocSize(), sizeof(Element873bc0));
    if (index != 0xFFFFFFFF) {
        Element873bc0* item = static_cast<Element873bc0*>(a_array.QBuffer()) + index;
        item->unk00 = a_object;
        item->unk08 = a_value;
    }
    return index;
}
