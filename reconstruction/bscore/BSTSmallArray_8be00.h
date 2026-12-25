// Source exposure: mixed (community headers; the f4_decomp sibling; the pinned image listing).
// Code origin: the array template adapted from the merged reconstruction/bscore/BSTSmallArray_cd27f0.h, with constructors added; the static object is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase_8be00, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, _size: from the included header, labelled there
// Free, GetData, InlineBytes: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e6a160.cpp:89 resembles BSTSmallArray::~BSTSmallArray (reported by the origin check; the source this unit states is the merged header above; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 resembles BSTSmallArrayHeapAllocator::GetData (reported by the origin check; the source this unit states is the merged header above; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArrayBase_86e2a0.h"

// The element count of an engine array. The merged class has the constructor (callee at 0xce0970) but not the destructor.
class BSTArrayBase_8be00 : public BSTArrayBase
{
public:
    ~BSTArrayBase_8be00();  // callee at 0xce0ca0
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    // Starts with the inline storage. The compiler turns this store into the initial data of a static array.
    BSTSmallArrayHeapAllocator() :
        capacity(INT32_MIN)
    {
    }

    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    void* GetData() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array whose elements need no destructor of their own. The merged BSTSmallArray_cd27f0.h has the same
// template without the constructors.
template <std::size_t InlineBytes>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<InlineBytes>, public BSTArrayBase_8be00
{
public:
    BSTSmallArray() {}

    // Gives the storage back.
    ~BSTSmallArray()
    {
        if (this->GetData() != nullptr) {
            this->Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArray<0x20>) == 0x30, "BSTSmallArray size");
