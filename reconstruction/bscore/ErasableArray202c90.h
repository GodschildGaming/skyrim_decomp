// Source exposure: mixed (the pinned image listing; the sibling-derived array declarations of a merged unit).
// Code origin: original reconstruction from the pinned image listing; the iterator follows a merged declaration, see its label line; Erase is adapted, see Adapted bodies; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ErasableArray202c90, IndexOf, Erase, Move, items, capacity, sizeInfo, count, unk0C, item, index, tail, moved: GUESS(low) STANDIN; the engine's growable array
// ArraySize202c90, a_items, a_to, a_from, a_count, a_itemSize, a_item, a_where, a_other: GUESS(low) STANDIN
// ErasableArray202c90::Iterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; follows BSTArrayIterator as declared in reconstruction/bsshader/ShadowSceneNode_R5A.h, a copy constructor and an empty destructor of its own
// Element202c90, Element2860f0, Element3258d0, Element3bb490, Element4d51c0, Element772980, Elementebe460, Element1569c30, unk00: GUESS(low) STANDIN; only the element sizes are known
// Adapted bodies: ErasableArray202c90::Erase, treated as adapted: shaped like BSTArray::erase in reconstruction/bsshader/ShadowSceneNode_R5A.h, whose array declarations come from fo4-private@1b765c70 (author-permission). Changes: the removal is written out here, and the last element moves into the gap.
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array and the element move all arrays share.
class ArraySize202c90
{
public:
    // Moves a_count elements of a_items from index a_from to index a_to.
    void Move(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

// A growable array of small elements.
template <class T>
class ErasableArray202c90
{
public:
    class Iterator
    {
    public:
        explicit Iterator(T* a_item) :
            item(a_item)
        {
        }

        // The copy constructor and the destructor are a guess: they explain the room kept for a copy passed by value, and
        // the merged BSTArrayIterator named above declares both as well.
        Iterator(const Iterator& a_other) :
            item(a_other.item)
        {
        }
        ~Iterator() {}

        T* item;  // 00
    };

    // The index of the element at a position.
    std::uint32_t IndexOf(Iterator a_where) const { return static_cast<std::uint32_t>(a_where.item - items); }

    // Removes the element at a_where by moving the last element into its place. Returns the
    // position of the element now there (the end position after removing the last element), or a
    // null position when the array became empty.
    Iterator Erase(const Iterator& a_where)
    {
        const std::uint32_t index = IndexOf(a_where);
        const std::uint32_t tail = sizeInfo.count - index - 1;
        std::uint32_t       moved = 1;
        if (tail < moved) {
            moved = tail;
        }
        sizeInfo.Move(items, index, sizeInfo.count - moved, moved, sizeof(T));
        if (--sizeInfo.count == 0) {
            return Iterator(nullptr);
        }
        return Iterator(items + index);
    }

    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArraySize202c90 sizeInfo;    // 10
};

struct Element202c90
{
    std::uint64_t unk00;  // 00
};

struct Element2860f0
{
    std::uint64_t unk00;  // 00
};

struct Element3258d0
{
    std::uint64_t unk00;  // 00
};

struct Element3bb490
{
    std::uint64_t unk00;  // 00
};

struct Element4d51c0
{
    std::uint64_t unk00;  // 00
};

struct Element772980
{
    std::uint64_t unk00;  // 00
};

struct Elementebe460
{
    std::uint64_t unk00;  // 00
};

struct Element1569c30
{
    std::uint64_t unk00;  // 00
};
