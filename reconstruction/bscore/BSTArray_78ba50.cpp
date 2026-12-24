// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: emplace_back is adapted from the sibling BSTArray::Add body and checked against the pinned image listing; the element is original; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78ba50 BSTArray<Element78ba50,BSTArrayHeapAllocator>::emplace_back
// CI hash: 0x78ba50 ?emplace_back@?$BSTArray@UElement78ba50@@VBSTArrayHeapAllocator@@@@QEAAIXZ
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// Adapted bodies: BSTArray::emplace_back follows BSTArray::Add from the sibling source named above
#include "BSTArray_78ba50.h"

// Grows the array by one and constructs the new element in place.
std::uint32_t BSTArray<Element78ba50, BSTArrayHeapAllocator>::emplace_back()
{
    const std::uint32_t index =
        BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Element78ba50));
    if (index != 0xFFFFFFFF) {
        new (static_cast<Element78ba50*>(QBuffer()) + index) Element78ba50;
    }
    return index;
}
