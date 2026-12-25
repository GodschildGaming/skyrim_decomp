// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the merged twin gamebryo/nimain/MarkerArray_ff1590.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x860c80 RecordArray860c80::Append
// CI hash: 0x860c80 ?Append@RecordArray860c80@@QEAAIAEBURecord860c80@@@Z
// Adapted bodies: the compared body, from its twin 0xff1590 (reconstruction/gamebryo/nimain/MarkerArray_ff1590.cpp)
#include "RecordArray860c80_860c80.h"

// Appends a copy of the record and returns its index; a failed growth is not looked at.
std::uint32_t RecordArray860c80::Append(const Record860c80& a_record)
{
    std::uint32_t index;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&storage);
        index = size.Grow(allocator, storage.capacity, sizeof(Record860c80));
    }
    static_cast<Record860c80*>(storage.block)[index] = a_record;
    return index;
}
