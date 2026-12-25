// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x6407e0 AddEntry6407e0
// CI hash: 0x6407e0 ?AddEntry6407e0@@YAIAEAV?$BSTArray@UEntry6407e0@@VBSTArrayHeapAllocator@@@@PEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_6407e0.h"

// Appends an entry built from an object and its number; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t AddEntry6407e0(BSTArray<Entry6407e0, BSTArrayHeapAllocator>& a_entries, void* a_object, std::uint32_t a_number)
{
    const std::uint32_t index = a_entries.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_entries), a_entries.QAllocSize(), sizeof(Entry6407e0));
    if (index != 0xFFFFFFFF) {
        new (static_cast<Entry6407e0*>(a_entries.QBuffer()) + index) Entry6407e0(a_object, a_number);
    }
    return index;
}
