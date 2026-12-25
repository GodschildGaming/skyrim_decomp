// Source exposure: mixed (community headers; sibling game-code names and bodies through the shared headers unmapped/support/FreeFunction_1c5250.h, bscore/BSTArray_3aa130.h and gamebryo/nimain/NiPointer.h, which credit fo4-private, fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: stamped as a twin of 0x1f7270 (reconstruction/unmapped/support/FreeFunction_1f7270.cpp, same change); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43a9f0 Function43a9f0
// CI hash: 0x43a9f0 ?Function43a9f0@@YAIAEAV?$BSTArray@V?$NiPointer_1f7270@VObject43a9f0@@@@VBSTArrayHeapAllocator@@@@AEBV?$NiPointer_1f7270@VObject43a9f0@@@@@Z
// Adapted bodies: the compared body, from its twin 0x1f7270 (reconstruction/unmapped/support/FreeFunction_1f7270.cpp)
// Function43a9f0: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); inlines BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "FreeFunction_43a9f0.h"

// Appends the pointer to the array unless an element already refers to the same object.
std::uint32_t Function43a9f0(BSTArray<NiPointer_1f7270<Object43a9f0>, BSTArrayHeapAllocator>& a_array, const NiPointer_1f7270<Object43a9f0>& a_value)
{
    std::uint32_t index = FindIndex<NiPointer_1f7270<Object43a9f0>>(a_array, a_value);
    if (index == ~0u) {
        index = a_array.Add<const NiPointer_1f7270<Object43a9f0>&>(a_value);
    }
    return index;
}
