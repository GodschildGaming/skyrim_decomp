// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: push_back is adapted from the sibling BSTArray::Add body and checked against the pinned image listing; the element is original; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c00f0 BSTArray<Element7c00f0,BSTArrayHeapAllocator>::push_back
// CI hash: 0x7c00f0 ?push_back@?$BSTArray@UElement7c00f0@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement7c00f0@@@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// Adapted bodies: BSTArray::push_back follows BSTArray::Add from the sibling source named above
#include "BSTArray_7c00f0.h"

// Grows the array by one and copies the item into the new slot.
std::uint32_t BSTArray<Element7c00f0, BSTArrayHeapAllocator>::push_back(const Element7c00f0& a_item)
{
    const std::uint32_t index =
        BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Element7c00f0));
    new (static_cast<Element7c00f0*>(QBuffer()) + index) Element7c00f0(a_item);
    return index;
}
