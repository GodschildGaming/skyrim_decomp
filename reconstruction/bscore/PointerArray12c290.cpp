// Source exposure: mixed (the pinned image listing; through BSTArray_3aa130.h, sibling game-code names and bodies and community headers).
// Code origin: original reconstruction from the pinned image listing; the storage and the growth step are those of BSTArray_3aa130.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// SPDX-License-Identifier: CC0-1.0
// 0x12c290 PointerArray12c290::PushBack
// CI hash: 0x12c290 ?PushBack@PointerArray12c290@@QEAAIAEBQEAX@Z
// Adapted bodies: none.
#include "PointerArray12c290.h"

// Appends one element without testing whether the array could grow.
std::uint32_t PointerArray12c290::PushBack(void* const& a_item)
{
    const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(void*));
    static_cast<void**>(QBuffer())[index] = a_item;
    return index;
}
