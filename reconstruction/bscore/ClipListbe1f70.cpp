// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and an adapted sibling template, fo4-private@1b765c70, through the included headers).
// Code origin: original reconstruction from the pinned image listing; its body follows the BSTArray::Add template of the included BSTArray_4e9760.h, which is adapted there from the sibling fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe1f70 ClipListbe1f70::Append
// CI hash: 0xbe1f70 ?Append@ClipListbe1f70@@QEAAIPEAX0@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through bscore/BSTArray_4e9760.h.
#include "ClipListbe1f70.h"

// Appends a pair; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t ClipListbe1f70::Append(void* a_first, void* a_second)
{
    const std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), sizeof(Elementbe1f70));
    if (index != 0xFFFFFFFF) {
        Elementbe1f70* item = static_cast<Elementbe1f70*>(QBuffer()) + index;
        new (item) Elementbe1f70(a_first, a_second);
    }
    return index;
}
