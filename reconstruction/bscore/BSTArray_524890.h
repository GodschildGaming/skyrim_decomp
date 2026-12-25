// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp:122
// BSTArray, BSTArray::RemoveFast, BSTArrayBase, BSTArrayBase::MoveItems, BSTArrayIterator, BSTSmallArrayHeapAllocator, NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetData, IndexOf, capacity, isLocal, heap, local, size, current, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PointArray524890: GUESS(low) STANDIN
// Adapted bodies: GetData, BSTArrayIterator, IndexOf are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_5_o2.cpp:165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:6
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Keeps a few bytes in the object and takes a heap block when they are not enough.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
protected:
    void* GetData() { return isLocal ? local : heap; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        void*        heap;      // 08
        std::uint8_t local[N];  // 08
    };
};

class BSTArrayBase
{
public:
    void MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count,
        std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

template <class T>
class BSTArrayIterator
{
public:
    // An empty array gives an iterator to nothing.
    template <class A>
    BSTArrayIterator(A& a_array, std::uint32_t a_index)
    {
        if (a_array.size == 0)
        {
            current = nullptr;
        }
        else
        {
            current = a_array.GetData() + a_index;
        }
    }
    BSTArrayIterator(const BSTArrayIterator& a_other) :
        current(a_other.current)
    {}
    ~BSTArrayIterator() {}

    T* current;  // 00
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T*            GetData() { return static_cast<T*>(Allocator::GetData()); }
    std::uint32_t IndexOf(BSTArrayIterator<T> a_item) { return static_cast<std::uint32_t>(a_item.current - GetData()); }

    // Removes one item; the last one takes its place.
    BSTArrayIterator<T> RemoveFast(BSTArrayIterator<T> a_where)
    {
        const std::uint32_t index = IndexOf(a_where);
        const std::uint32_t remaining = size - index - 1;
        const std::uint32_t moved = remaining < 1 ? remaining : 1;
        const std::uint32_t source = size - moved;
        MoveItems(GetData(), index, source, moved, sizeof(T));
        --size;
        return BSTArrayIterator<T>(*this, index);
    }
};

// A list of up to nine points in the object.
using PointArray524890 = BSTArray<NiPoint3, BSTSmallArrayHeapAllocator<108>>;
static_assert(sizeof(PointArray524890) == 0x80, "PointArray524890 size");
