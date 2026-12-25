// Source exposure: mixed (community headers; sibling game-code names and bodies through the shared headers unmapped/support/FreeFunction_1c5250.h, bscore/BSTArray_3aa130.h and gamebryo/nimain/NiPointer.h, which credit fo4-private, fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: adapted from the merged 0x1c5250 (reconstruction/unmapped/support/FreeFunction_1c5250.cpp), with a counted pointer as the element; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f7270 Function1f7270
// CI hash: 0x1f7270 ?Function1f7270@@YAIAEAV?$BSTArray@V?$NiPointer_1f7270@VObject1f7270@@@@VBSTArrayHeapAllocator@@@@AEBV?$NiPointer_1f7270@VObject1f7270@@@@@Z
// Adapted bodies: the compared body, from its twin 0x1c5250 (reconstruction/unmapped/support/FreeFunction_1c5250.cpp)
// Function1f7270: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); inlines BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "FreeFunction_1f7270.h"

// Appends the pointer to the array unless an element already refers to the same object.
std::uint32_t Function1f7270(BSTArray<NiPointer_1f7270<Object1f7270>, BSTArrayHeapAllocator>& a_array, const NiPointer_1f7270<Object1f7270>& a_value)
{
    std::uint32_t index = FindIndex<NiPointer_1f7270<Object1f7270>>(a_array, a_value);
    if (index == ~0u) {
        index = a_array.Add<const NiPointer_1f7270<Object1f7270>&>(a_value);
    }
    return index;
}
