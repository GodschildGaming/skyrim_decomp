// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: written from the pinned image listing; the growth step follows InsertSorted in the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0), whose array types it uses.
// Adapted bodies: InsertAt, after InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_872930: STANDIN GUESS(low); a view of BSTArray with the insertion at an index, which the merged BSTArray declarations leave out
// BSTArrayHeapAllocator: EXE_RTTI; from the type of the allocator functor
// InsertAt, Element872930, Element872930::operator=, unk00, unk08, grower, opened: GUESS(low); only the size and the fields of the element are known
// BSTArrayBase, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSBoneLODExtraData_fffbf0.h"

// One element of the array. It is assigned field by field.
struct Element872930
{
    Element872930& operator=(const Element872930& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk08 = a_rhs.unk08;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(Element872930, unk08) == 0x8, "Element872930 unk08 offset");
static_assert(sizeof(Element872930) == 0x10, "Element872930 size");

template <class T, class Allocator>
class BSTArray_872930 : public Allocator, public BSTArrayBase
{
public:
    // Puts a copy of a_item in front of the element at a_index; false when the array cannot grow.
    bool InsertAt(std::uint32_t a_index, const T& a_item)
    {
        bool opened;
        {
            BSTArrayAllocatorFunctor<Allocator> grower(this);
            opened = InsertSlotce0ab0(grower, this->block, this->room, a_index, sizeof(T));
        }
        if (opened) {
            static_cast<T*>(this->block)[a_index] = a_item;
        }
        return opened;
    }
};

// Instantiated in the matching .cpp.
extern template class BSTArray_872930<Element872930, BSTArrayHeapAllocator>;
