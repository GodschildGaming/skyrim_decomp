// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; sibling game-code names and body, through BSTArray_3aa130.h).
// Code origin: the append steps follow BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h, adapted there from the sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low); parameter names
// Function873bc0, a_array, a_object, a_value, index, item: GUESS(low)
// BSTSmallArrayHeapAllocator: EXE_RTTI; the growth functor's type information spells it with 256 inline bytes
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Allocate, Reallocate, Deallocate, unk04, kLocalFlag: GUESS(low)
// capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Element873bc0, Element873bc0::unk00, Element873bc0::unk08, Element873bc0::unk0C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// RULE-EXCEPTION: R1, the class in bscore/BSTArray.h takes no size and its bases clash with those of BSTArray_3aa130.h.
// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    // Set in the capacity word while the elements are stored inline.
    static constexpr std::uint32_t kLocalFlag = 0x80000000;

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements, wherever they are kept.
    void* QBuffer() { return static_cast<std::int32_t>(capacity) < 0 ? static_cast<void*>(local) : heap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity & ~kLocalFlag; }

    std::uint32_t capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        void* heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// An element of the appended array.
struct Element873bc0
{
    void* unk00;          // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// Appends a pointer and a number; returns the new index, or 0xFFFFFFFF when there is no room.
std::uint32_t Function873bc0(BSTArray<Element873bc0, BSTSmallArrayHeapAllocator<0x100>>& a_array, void* a_object, std::uint32_t a_value);  // compared: 0x873bc0
