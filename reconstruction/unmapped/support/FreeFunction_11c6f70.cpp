// Source exposure: mixed (the pinned image listing; through BSTArray.h and BSTSmartPointer.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged twin 0x79abe0 (unmapped/support/FreeFunction_79abe0); the merged array storage and smart pointer types replace the structures the twin declares for itself.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11c6f70 Function11c6f70
// CI hash: 0x11c6f70 ?Function11c6f70@@YAXPEAVBSScrapArrayAllocator@@II@Z
// Adapted bodies: the compared body, from its twin 0x79abe0 (unmapped/support/FreeFunction_79abe0.cpp).
#include "FreeFunction_11c6f70.h"

// Destroys a run of the array's elements, which gives back the reference each one holds.
void Function11c6f70(BSScrapArrayAllocator* a_array, std::uint32_t a_first, std::uint32_t a_count)
{
    BSTSmartPointer<CountedObject>* element = static_cast<BSTSmartPointer<CountedObject>*>(a_array->data) + a_first;
    if (a_count == 0) {
        return;
    }

    std::size_t remaining = a_count;
    do {
        element->~BSTSmartPointer();
        ++element;
    } while (--remaining);
}
