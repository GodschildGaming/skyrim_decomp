// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0x872930 (bscore/BSTArray_872930), here with the scrap allocator; that unit follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// Adapted bodies: InsertAt, from its twin 0x872930 (reconstruction/bscore/BSTArray_872930.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_3ebdb0: STANDIN GUESS(low); a view of BSTArray with the insertion at an index, which the merged BSTArray declarations leave out
// BSScrapArrayAllocator: EXE_RTTI; from the type of the allocator functor
// InsertAt, Element3ebdb0, Element3ebdb0::operator=, unk00, unk08, grower, opened: GUESS(low); only the size and the fields of the element are known
// BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArrayAllocator.h"
#include "gamebryo/nimain/BSBoneLODExtraData_fffbf0.h"

// One element of the array. It is assigned field by field.
struct Element3ebdb0
{
    Element3ebdb0& operator=(const Element3ebdb0& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk08 = a_rhs.unk08;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(Element3ebdb0, unk08) == 0x8, "Element3ebdb0 unk08 offset");
static_assert(sizeof(Element3ebdb0) == 0x10, "Element3ebdb0 size");

template <class T, class Allocator>
class BSTArray_3ebdb0 : public Allocator, public BSTArrayBase
{
public:
    // Puts a copy of a_item in front of the element at a_index; false when the array cannot grow.
    bool InsertAt(std::uint32_t a_index, const T& a_item)
    {
        bool opened;
        {
            BSTArrayAllocatorFunctor<Allocator> grower(this);
            opened = InsertSlotce0ab0(grower, this->_data, this->_capacity, a_index, sizeof(T));
        }
        if (opened) {
            static_cast<T*>(this->_data)[a_index] = a_item;
        }
        return opened;
    }
};

// Instantiated in the matching .cpp.
extern template class BSTArray_3ebdb0<Element3ebdb0, BSScrapArrayAllocator>;
