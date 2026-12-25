// Source exposure: mixed (sibling game-code names of the included merged header; the pinned image listing).
// Code origin: follows the merged units FreeFunction_772ef0 and FreeFunction_29e060, which resize arrays of another item; the item type is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator, ConstructDefaultItems, QBuffer, iAllocSize, BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged headers
// Item7bb940, Block7bb940, Array7bb940: STANDIN GUESS(low); the type of the items is not known
// Resize_7bb940, Array7bb940::ConstructInPlace, unk00, unk04, unk08, unk0C, unk18, size, item, heap, ok, a_array, a_newSize, a_start, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_76a720.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// guess: a small vector-like type of three words, which starts itself at zero.
struct Block7bb940
{
    // Clears the three words.
    Block7bb940() : unk00(0), unk04(0), unk08(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// One item of the array. The meaning of its words is unknown.
struct Item7bb940
{
    // Clears the first six words and leaves the last three alone.
    Item7bb940() : unk00(0), unk04(0), unk08(0) {}

    std::uint32_t unk00;     // 00
    std::uint32_t unk04;     // 04
    std::uint32_t unk08;     // 08
    Block7bb940   unk0C;     // 0C
    std::uint32_t unk18[3];  // 18
};
static_assert(sizeof(Item7bb940) == 0x24, "Item7bb940 size");

// The image keeps this instantiation out of line; callee at 0x7bb900, declared only.
extern template void BSTArray<Item7bb940, BSTArrayHeapAllocator>::ConstructDefaultItems(unsigned int, unsigned int);

// The included header declares the array without its number of items.
struct Array7bb940 : BSTArray<Item7bb940, BSTArrayHeapAllocator>
{
    // The same work as ConstructDefaultItems, written out where the storage is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Item7bb940* item = static_cast<Item7bb940*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) Item7bb940;
            ++item;
        }
    }

    std::uint32_t size;  // 10
};
static_assert(offsetof(Array7bb940, iAllocSize) == 0x8, "iAllocSize offset");
static_assert(offsetof(Array7bb940, size) == 0x10, "size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool Resize_7bb940(Array7bb940* a_array, std::uint32_t a_newSize);  // compared: 0x7bb940
