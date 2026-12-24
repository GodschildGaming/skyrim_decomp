// Source exposure: mixed (2013 map names; community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; Add and ConstructItems follow BSTArray of the merged reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h.
// AddUnique, Find, Add, ConstructItems: SYMBOLS(tesv-2013-map); AddUnique and Find are free functions there, Add and ConstructItems members of BSTArray
// UniqueArray789d30, a_array, a_item, a_start, a_count, a_arg, Arg, result, count, index, item: GUESS(low)
// CountedPointer789d30, CountedObject789d30, object, a_other, refCount, IncRefCount: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from BSTArray_3aa130.h, labelled there
// Adapted bodies: BSTArray::Add and BSTArray::ConstructItems, from reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
// The origin check also reports Find and AddUnique as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:256 resembles AddUnique (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "BSTArray_3aa130.h"

// An object that counts its holders. Its class is not known; only the place of the count is.
class CountedObject789d30
{
public:
    virtual ~CountedObject789d30();  // 00

    void IncRefCount()
    {
        // every holder counts itself in, from any thread
        _InterlockedIncrement(&refCount);
    }

    long refCount;  // 08
};
static_assert(offsetof(CountedObject789d30, refCount) == 0x8, "CountedObject789d30::refCount offset");

// A pointer that is one of the holders of its object.
template <class T>
class CountedPointer789d30
{
public:
    CountedPointer789d30(const CountedPointer789d30& a_other) :
        object(a_other.object)
    {
        if (a_other.object) {
            a_other.object->IncRefCount();
        }
    }

    bool operator==(const CountedPointer789d30& a_other) const
    {
        return object == a_other.object;
    }

    T* object;  // 00
};

// The engine array with the functions that add a copy of an item, which the included BSTArray leaves out. The game has them in BSTArray itself.
template <class T, class A>
class UniqueArray789d30 : public BSTArray<T, A>
{
public:
    // Adds a copy of a_item at the end. Returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            ConstructItems<const T&>(index, 1, a_item);
        }
        return index;
    }

    // Constructs a_count items from a_arg, starting at a_start.
    template <class Arg>
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, Arg a_arg)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(a_arg);
        }
    }
};

// Returns the index of the first item equal to a_item, or 0xFFFFFFFF.
template <class T, class A>
std::uint32_t Find(UniqueArray789d30<T, A>& a_array, const T& a_item)
{
    std::uint32_t result = 0xFFFFFFFF;
    const std::uint32_t count = a_array.iSize;
    for (std::uint32_t i = 0; i < count && result == 0xFFFFFFFF; ++i) {
        if (static_cast<T*>(a_array.QBuffer())[i] == a_item) {
            result = i;
        }
    }
    return result;
}

// Adds a copy of a_item unless the array has an equal item. Returns the index of the item, or 0xFFFFFFFF when there is no room.
template <class T, class A>
std::uint32_t AddUnique(UniqueArray789d30<T, A>& a_array, const T& a_item)
{
    std::uint32_t result = Find(a_array, a_item);
    if (result == 0xFFFFFFFF) {
        result = a_array.Add(a_item);
    }
    return result;
}
