// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpliceArray_ac1ed0, SpliceInto, Reserve, Capacity, a_allocator, a_index, a_removed, a_items, a_added, MoveMemory_ac1ed0: GUESS(low)
// Item_ac1ed0, Item_b2f500, Item_bab040, Item_bac6a0, Item_c07560: GUESS(low) STANDIN; the classes that the pointers in the five arrays lead to are not known
#pragma once

#include <cstdint>

#include "hkArrayUtil.h"

// Moves bytes; the ranges may overlap.
void MoveMemory_ac1ed0(void* a_to, const void* a_from, int a_bytes);  // callee at 0xAAAA10

// An array that can replace a part of itself. No data members: partial view of SpliceArray_ac1ed0.
template <class T>
struct SpliceArray_ac1ed0 : public hkArray<T>
{
    // The number of elements there is room for.
    int Capacity() const { return this->_capacityAndFlags & hkArrayUtil::kCapacityMask; }

    // Makes room for a number of elements, at least doubling the capacity.
    void Reserve(hkMemoryAllocator& a_allocator, int a_count)
    {
        const int capacity = Capacity();
        if (capacity < a_count) {
            const int doubled = capacity * 2;
            hkArrayUtil::_reserve(a_allocator, this, a_count < doubled ? doubled : a_count, sizeof(T));
        }
    }

    void SpliceInto(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const T* a_items, int a_added);
};

struct Item_ac1ed0;
struct Item_b2f500;
struct Item_bab040;
struct Item_bac6a0;
struct Item_c07560;
