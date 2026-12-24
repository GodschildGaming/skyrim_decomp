// Source exposure: mixed (the pinned image listing and its RTTI; 2013 map symbol names; community declarations in the included header).
// Code origin: written from the pinned image listing; the growth step follows InsertSorted in the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0), whose array types it uses.
// Adapted bodies: SortedInsert, after InsertSorted and FindInsertIndex in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortedInsert: SYMBOLS(tesv-2013-map); with these parameters there
// ConstructItems: SYMBOLS(tesv-2013-map); a member of BSTArray there, with the same index, count and item
// BGSPerkEntry: SYMBOLS(tesv-2013-map); the map has this instance in the object file of BGSPerk, and the function lies among those of BGSPerk
// PerkEntryCompare: GUESS(low)
// ElementAt, Compare, a_array, a_index, a_item, a_compare, index, total, low, high, middle, order, grower, opened, a_count, items: GUESS(low)
// BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: declared and labelled in the included header
#pragma once

#include <cstdint>
#include <new>

#include "../../gamebryo/nimain/BSBoneLODExtraData_fffbf0.h"

// The element at an index.
template <class T, class Allocator>
inline T& ElementAt(const BSTArray<T, Allocator>& a_array, std::uint32_t a_index)
{
    return static_cast<T*>(a_array.block)[a_index];
}

// Fills a run of free elements with copies of an item.
template <class T, class Allocator>
inline void ConstructItems(BSTArray<T, Allocator>& a_array, std::uint32_t a_index, std::uint32_t a_count, const T& a_item)
{
    T* items = &ElementAt(a_array, a_index);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (items + i) T(a_item);
    }
}

// Puts an item into an array that a comparison function keeps in order; an item that compares equal goes in
// front of the one the search finds.
template <class T, class Compare, class Allocator>
void SortedInsert(BSTArray<T, Allocator>& a_array, const T& a_item, Compare& a_compare)
{
    std::uint32_t index = 0xFFFFFFFFu;
    std::uint32_t total = a_array.count;
    std::int32_t low = 0;
    if (total == 0) {
        index = static_cast<std::uint32_t>(low);
    } else {
        std::int32_t high = static_cast<std::int32_t>(total) - 1;
        while (low <= high && index == 0xFFFFFFFFu) {
            std::uint32_t middle = low + ((high - low) >> 1);
            std::int32_t order = a_compare(a_item, ElementAt(a_array, middle));
            if (order > 0) {
                low = middle + 1;
            } else if (order < 0) {
                high = middle - 1;
            } else {
                index = middle;
            }
        }
        if (index == 0xFFFFFFFFu) {
            index = static_cast<std::uint32_t>(low);
        }
    }
    if (index == 0xFFFFFFFFu) {
        return;
    }

    bool opened;
    {
        BSTArrayAllocatorFunctor<Allocator> grower(&a_array);
        opened = a_array.InsertSlotce0ab0(grower, a_array.block, a_array.room, index, sizeof(T));
    }
    if (opened) {
        ConstructItems(a_array, index, 1, a_item);
    }
}

class BGSPerkEntry;

// Orders two perk entries: positive when the first belongs after the second.
using PerkEntryCompare = int(BGSPerkEntry* a_lhs, BGSPerkEntry* a_rhs);

extern template void SortedInsert(BSTArray<BGSPerkEntry*, BSTArrayHeapAllocator>& a_array, BGSPerkEntry* const& a_item, PerkEntryCompare& a_compare);  // compared: 0x397db0
