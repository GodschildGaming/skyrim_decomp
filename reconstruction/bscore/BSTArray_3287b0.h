// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a matched repo unit adapted from another sibling, through the included header; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_1_f4_mbstarray.cpp:246
// Add, AddUninitialized, ConstructItems: GUESS(low) STANDIN; named as in the cited sibling, on a class with a stand-in name
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared in bscore/BSTArray_3aa130.h
// BSTArray3287b0: GUESS(low) STANDIN; the BSTArray template with the element construction as a loop of its own
// Point4c0500, x, y, z, a_other, a_item, a_first, a_count, kNoRoom: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <new>

#include "BSTArray_3aa130.h"

// An array that grows through its base class and builds its elements in place.
template <class T, class A>
class BSTArray3287b0 : public A, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Appends a copy of the item; returns its index, or kNoRoom when the array cannot grow.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != kNoRoom)
        {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

private:
    // Makes room for one element without building it.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
    }

    // Builds a run of elements as copies of one item.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(A::QBuffer()) + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i)
        {
            new (item) T(a_item);
            ++item;
        }
    }
};

// A point whose coordinates are copied one at a time.
struct Point4c0500
{
    Point4c0500(const Point4c0500& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
