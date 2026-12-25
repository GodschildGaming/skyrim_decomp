// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:11
// BSTArrayBase, BSTArrayAllocatorFunctor, InsertSlotce0ab0: declared in gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// Entry82af50, SmallArrayStorage82af50, SortedEntryArray82af50, InsertSorted, FindInsertIndex, OpenSlot, At, GetData, GetCapacity, Compare, key, object, capacity, isLocal, heap, local, a_entry, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../gamebryo/nimain/BSBoneLODExtraData_fffbf0.h"

// An object with the number it is sorted by.
struct Entry82af50
{
    Entry82af50(const Entry82af50& a_other) :
        key(a_other.key),
        object(a_other.object)
    {
    }

    // 1 when this entry's number is the larger one, -1 when it is the smaller one, else 0.
    int Compare(const Entry82af50& a_other) const
    {
        int order = 0;
        if (key > a_other.key) {
            order = 1;
        } else if (a_other.key > key) {
            order = -1;
        }
        return order;
    }

    float key;     // 00
    void* object;  // 08
};
static_assert(sizeof(Entry82af50) == 0x10, "Entry82af50 size");

// Storage of a small array: inline bytes, or a heap block once the elements no longer fit.
template <std::size_t InlineBytes>
class SmallArrayStorage82af50
{
public:
    void*       GetData() { return isLocal ? static_cast<void*>(local) : heap; }
    const void* GetData() const { return isLocal ? static_cast<const void*>(local) : heap; }

    std::uint32_t GetCapacity() const { return capacity; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// Entries in ascending order of their numbers; up to 128 of them are kept in the array itself.
class SortedEntryArray82af50 : public SmallArrayStorage82af50<128 * sizeof(Entry82af50)>, public BSTArrayBase
{
public:
    using Storage = SmallArrayStorage82af50<128 * sizeof(Entry82af50)>;

    void InsertSorted(const Entry82af50& a_entry);

    Entry82af50&       At(std::uint32_t a_index) { return static_cast<Entry82af50*>(GetData())[a_index]; }
    const Entry82af50& At(std::uint32_t a_index) const { return static_cast<const Entry82af50*>(GetData())[a_index]; }

    // Binary search: the index of an entry with the same number, else the index where the entry belongs.
    std::uint32_t FindInsertIndex(const Entry82af50& a_entry) const
    {
        std::uint32_t found = 0xFFFFFFFF;
        if (count == 0) {
            found = 0;
        } else {
            std::int32_t high = static_cast<std::int32_t>(count) - 1;
            std::int32_t low = 0;
            while (low <= high && found == 0xFFFFFFFF) {
                const std::int32_t middle = low + ((high - low) >> 1);
                const int          order = a_entry.Compare(At(static_cast<std::uint32_t>(middle)));
                if (order > 0) {
                    low = middle + 1;
                } else if (order < 0) {
                    high = middle - 1;
                } else {
                    found = static_cast<std::uint32_t>(middle);
                }
            }
            if (found == 0xFFFFFFFF) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        return found;
    }

    // Makes room for one entry; false when the array cannot grow.
    bool OpenSlot(std::uint32_t a_index)
    {
        BSTArrayAllocatorFunctor<Storage> grower(this);
        return InsertSlotce0ab0(grower, GetData(), GetCapacity(), a_index, sizeof(Entry82af50));
    }
};
static_assert(sizeof(SortedEntryArray82af50) == 0x810, "SortedEntryArray82af50 size");
