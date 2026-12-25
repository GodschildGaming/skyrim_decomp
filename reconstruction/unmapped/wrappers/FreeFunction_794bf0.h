// Source exposure: mixed (other repo units; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayConstruct_794bf0, self, start, count: GUESS(low) STANDIN; name and prototype as reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.h declares them
// Element794bf0, Element794bf0::Element794bf0, unk00, unk04, unk18, unk1C, unk20, Block794bf0, Block794bf0::Block794bf0, Block794bf0::unk00, Block794bf0::unk08, Block794bf0::unk10, kNoIndex: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "BSTArrayResizeConstruct.h"

// The value of an index that names nothing.
constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// Two pointers and a value inside an element, packed to four bytes.
#pragma pack(push, 4)
struct Block794bf0
{
    // Sets the block to its empty state.
    Block794bf0() :
        unk00(nullptr), unk08(nullptr), unk10(0)
    {
    }

    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
};

// One 0x2C byte element; the constructor leaves its last twelve bytes alone.
struct Element794bf0
{
    // Sets the element to its empty state.
    Element794bf0() :
        unk00(0), unk18(kNoIndex), unk1C(0)
    {
    }

    std::uint32_t unk00;     // 00
    Block794bf0   unk04;     // 04
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
    std::uint32_t unk20[3];  // 20
};
#pragma pack(pop)
static_assert(sizeof(Element794bf0) == 0x2C, "element size");

// Constructs the elements from start on in the array's storage.
extern "C" void __cdecl ArrayConstruct_794bf0(BSTArrayHeap* self, std::uint32_t start, std::uint32_t count);  // compared: 0x794bf0
