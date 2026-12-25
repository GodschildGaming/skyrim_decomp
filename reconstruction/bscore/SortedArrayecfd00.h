// Source exposure: mixed (the pinned image listing; the merged unit BSBoneLODExtraData_fffbf0 with its community declarations).
// Code origin: original reconstruction from the pinned image listing, shaped after the merged unit BSBoneLODExtraData_fffbf0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortedArrayecfd00, Entryecfd00, Entryecfde0, text, Order, InsertSorted, FindInsertIndex, Entries, a_item, a_index, a_left, a_right, index, opened, grower, slot, found, low, high, middle, order: GUESS(low) STANDIN; the owners are not identified
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BSFixedString: declared in BSBoneLODExtraData_fffbf0.h, labels there
#pragma once

#include "../gamebryo/nimain/BSBoneLODExtraData_fffbf0.h"

#include <cstdint>
#include <new>

// Orders two values: 1, 0 or -1.
template <class K>
std::int32_t Order(const K& a_left, const K& a_right)
{
    return a_left > a_right ? 1 : (a_left < a_right ? -1 : 0);
}

// A string ordered by the place of its shared text, not by its letters.
struct Entryecfd00
{
    BSFixedString text;  // 00
};

// A second element type of the same shape.
struct Entryecfde0
{
    BSFixedString text;  // 00
};

template <class T>
class SortedArrayecfd00 : public BSTArray<T>
{
public:
    T* Entries() const { return static_cast<T*>(this->block); }

    // Inserts an element in order; an equal one goes in front of the one already there.
    void InsertSorted(const T& a_item)
    {
        std::uint32_t index;
        if (!FindInsertIndex(a_item, index)) {
            return;
        }

        bool opened;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
            opened = this->InsertSlotce0ab0(grower, this->block, this->room, index, sizeof(T));
        }
        if (opened) {
            T* slot = Entries() + index;
            ::new (slot) T(a_item);
        }
    }

    // Binary search: the index of an equal element, else the index where the element belongs;
    // false when there is no such index.
    bool FindInsertIndex(const T& a_item, std::uint32_t& a_index) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        std::uint32_t total = this->count;
        std::int32_t low = 0;
        if (total == 0) {
            found = static_cast<std::uint32_t>(low);
        } else {
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == 0xFFFFFFFFu) {
                std::uint32_t middle = low + ((high - low) >> 1);
                std::int32_t order = Order(a_item.text._data, Entries()[middle].text._data);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    found = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (found == 0xFFFFFFFFu) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        a_index = found;
        return found != 0xFFFFFFFFu;
    }
};
