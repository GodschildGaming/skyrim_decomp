// Source exposure: mixed (the pinned image listing; the sibling-derived array declarations of a merged unit).
// Code origin: original reconstruction from the pinned image listing; the iterator follows a merged declaration, see its label line; Erase is adapted, see Adapted bodies; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ErasableArray190370, IndexOf, Erase, Move, Clear, items, capacity, sizeInfo, count, unk0C, item, index: GUESS(low) STANDIN; the engine's growable array
// ArraySize190370, a_items, a_to, a_from, a_count, a_itemSize, a_item, a_where, a_other: GUESS(low) STANDIN
// ErasableArray190370::Iterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; follows BSTArrayIterator as declared in reconstruction/bsshader/ShadowSceneNode_R5A.h, a copy constructor and an empty destructor of its own
// Element190370, Element30a040, Element320c80, Element325830, Element3288b0, Element468130, Element46d470, Element805690, Element809610, Element871560, Element905b70, Element98c7c0, Elementcf2f50, Elementebe3c0, Element1272e70, Element1272f10, Element1569b90, unk00: GUESS(low) STANDIN; only the element sizes are known
// Adapted bodies: ErasableArray190370::Erase, treated as adapted: shaped like BSTArray::erase in reconstruction/bsshader/ShadowSceneNode_R5A.h, whose array declarations come from fo4-private@1b765c70 (author-permission). Changes: the removal is written out here, and removing the last remaining element clears the array.
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array and the element move all arrays share.
class ArraySize190370
{
public:
    // Moves a_count elements of a_items from index a_from to index a_to.
    void Move(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

// A growable array of small elements.
template <class T>
class ErasableArray190370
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

    // Empties the array and keeps its block.
    void Clear()
    {
        if (items) {
            sizeInfo.count = 0;
        }
    }

    // Removes the element at a_where and closes the gap. Returns the position of the element
    // that followed it (the end position after removing the last element), or a null position when
    // the array became empty.
    Iterator Erase(const Iterator& a_where)
    {
        const std::uint32_t index = IndexOf(a_where);
        if (sizeInfo.count == 1) {
            Clear();
        } else {
            sizeInfo.Move(items, index, index + 1, sizeInfo.count - index - 1, sizeof(T));
            --sizeInfo.count;
        }
        if (sizeInfo.count == 0) {
            return Iterator(nullptr);
        }
        return Iterator(items + index);
    }

    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArraySize190370 sizeInfo;    // 10
};

struct Element190370
{
    std::uint64_t unk00;  // 00
};

struct Element30a040
{
    std::uint64_t unk00;  // 00
};

struct Element320c80
{
    std::uint64_t unk00;  // 00
};

struct Element325830
{
    std::uint64_t unk00;  // 00
};

struct Element3288b0
{
    std::uint32_t unk00;  // 00
};

struct Element468130
{
    std::uint32_t unk00;  // 00
};

struct Element46d470
{
    std::uint32_t unk00;  // 00
};

struct Element805690
{
    std::uint32_t unk00;  // 00
};

struct Element809610
{
    std::uint64_t unk00;  // 00
};

struct Element871560
{
    std::uint64_t unk00;  // 00
};

struct Element905b70
{
    std::uint64_t unk00;  // 00
};

struct Element98c7c0
{
    std::uint32_t unk00;  // 00
};

struct Elementcf2f50
{
    std::uint32_t unk00;  // 00
};

struct Elementebe3c0
{
    std::uint64_t unk00;  // 00
};

struct Element1272e70
{
    std::uint32_t unk00;  // 00
};

struct Element1272f10
{
    std::uint32_t unk00;  // 00
};

struct Element1569b90
{
    std::uint64_t unk00;  // 00
};
