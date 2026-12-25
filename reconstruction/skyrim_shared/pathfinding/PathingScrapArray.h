// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:9
// BSPathingDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// BSScrapArrayAllocator, BSTArrayBase, BSTSmartPointer, CountedObject: declared in bscore/BSTArray.h and bscore/BSTSmartPointer.h
// PathingArrayCount, PathingScrapStorage, PathingScrapArray, DoorPointer, MoveItems, DestroyItems, RemoveAt, Items: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

// A door as the path search sees it.
class BSPathingDoor : public CountedObject
{
public:
    ~BSPathingDoor() override;  // 00
};

using DoorPointer = BSTSmartPointer<BSPathingDoor>;

// The element count, which starts at zero.
class PathingArrayCount : public BSTArrayBase
{
public:
    PathingArrayCount();  // callee at 0xce0970

    // Moves elements to a lower or higher place in the same block.
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980
};

// The scratch memory of a list, none at first.
class PathingScrapStorage : public BSScrapArrayAllocator
{
public:
    PathingScrapStorage()
    {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
    }
};

// A scratch list that a path search builds and drops again.
template <class T>
class PathingScrapArray : public PathingScrapStorage, public PathingArrayCount
{
public:
    PathingScrapArray() {}

    ~PathingScrapArray()
    {
        if (data) {
            DestroyItems(size);
            Free();
            size = 0;
        }
    }

    T* Items() const { return static_cast<T*>(data); }

    // Takes one element out and fills the gap with the last one.
    void RemoveAt(std::uint32_t a_index)
    {
        const std::uint32_t after = size - a_index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        MoveItems(data, a_index, size - moved, moved, sizeof(T));
        --size;
    }

private:
    // Ends the first elements of the list.
    void DestroyItems(std::uint32_t a_count)
    {
        if (a_count) {
            T* item = static_cast<T*>(data);
            std::size_t left = a_count;
            do {
                item->~T();
                ++item;
            } while (--left);
        }
    }
};
static_assert(sizeof(PathingScrapArray<DoorPointer>) == 0x20, "PathingScrapArray size");
