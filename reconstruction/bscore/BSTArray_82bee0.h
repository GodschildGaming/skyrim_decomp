// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; community declarations).
// Code origin: written from the pinned image listing; the growth step follows InsertSorted in the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0), whose array types it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, after the growth step of InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// BSTArray_82bee0: STANDIN GUESS(low); a view of BSTArray with the insertion of an unbuilt element, which the merged BSTArray declarations leave out
// BSTSmallArrayHeapAllocator: EXE_RTTI; from the type of the allocator functor. The merged declarations of it (bscore/BSTArray.h, bscore/BSTSmallArray_cd27f0.h) come with a BSTArrayBase that lacks the insertion callee, so they cannot be included beside the header used here
// InsertUninitialized, QBuffer, QAllocSize, CombatInventoryItem: SYMBOLS(tesv-2013-map)
// BSTTuple, first, second, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTTuple<float, CombatInventoryItem*> as the element: GUESS(low); the 2013 map has this insertion for these pairs with room for 128 of them, as here
// InlineBytes, unk04, grower: GUESS(low)
// BSTArrayBase, BSTArrayAllocatorFunctor, InsertSlotce0ab0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSBoneLODExtraData_fffbf0.h"

class CombatInventoryItem;

// The engine's pair type.
template <class First, class Second>
struct BSTTuple
{
    First  first;
    Second second;
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    // The elements, wherever they are kept.
    void* QBuffer() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity & 0x7FFFFFFF; }

    std::int32_t  capacity;  // 00; the top bit is set while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

template <class T, class Allocator>
class BSTArray_82bee0 : public Allocator, public BSTArrayBase
{
public:
    // Opens a gap for one element at an index and leaves it unbuilt; false when the array cannot grow.
    bool InsertUninitialized(std::uint32_t a_index)
    {
        BSTArrayAllocatorFunctor<Allocator> grower(this);
        return InsertSlotce0ab0(grower, this->QBuffer(), this->QAllocSize(), a_index, sizeof(T));
    }
};
static_assert(sizeof(BSTTuple<float, CombatInventoryItem*>) == 0x10, "element size");
static_assert(sizeof(BSTSmallArrayHeapAllocator<2048>) == 0x808, "the element count follows the inline storage");

// Instantiated in the matching .cpp.
extern template class BSTArray_82bee0<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>;  // compared: 0x82bee0
