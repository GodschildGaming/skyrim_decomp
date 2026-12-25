// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; 2013 linker map names; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_4_f5_mbsscraparray-bstarray-nipoint3ops-nipoint3.cpp:15
// AddN, ConstructItems, SetAllocSize, BSTArray2d3e00: GUESS(low) STANDIN
// a_array, a_allocator, a_allocSize, a_newSize, a_itemSize, a_value, a_count, a_start: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared in the included header
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the name of the accepted unit unmapped/support/FreeFunction_125c000.h
#pragma once

#include <cstdint>
#include <new>

#include "BSTArray_3aa130.h"

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

template <class T>
class BSTArray2d3e00 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Appends a_count copies of a_value; returns the index of the first, or 0xFFFFFFFF when there is no memory.
    std::uint32_t AddN(const T& a_value, std::uint32_t a_count)
    {
        const std::uint32_t oldSize = this->iSize;
        const std::uint32_t newSize = oldSize + a_count;
        if (!SetAllocSize(newSize)) {
            return 0xFFFFFFFF;
        }
        ConstructItems(this->iSize, a_count, a_value);
        this->iSize += a_count;
        return oldSize;
    }

private:
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        return SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), a_newSize, sizeof(T));
    }

    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_value)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_value);
            ++item;
        }
    }
};
