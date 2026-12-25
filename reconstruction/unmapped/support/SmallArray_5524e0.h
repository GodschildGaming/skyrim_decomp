// Source exposure: mixed (the pinned image listing; the merged unit 0x5523f0; the unit 0x5524b0).
// Code origin: Stamped as a twin of 0x5524b0 (unmapped/support/SmallArray_5524b0), same change: source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// SmallArray_5524e0, SmallArray_5524e0::End, SmallArray_5524e0::capacity, SmallArray_5524e0::unk04, SmallArray_5524e0::heap, SmallArray_5524e0::local, SmallArray_5524e0::size, SmallArray_5524e0::GetData: GUESS(low)
// Element5524e0, Element5524e0::unk00, Iterator5524e0, Iterator5524e0::item, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One element; only its size is shown here.
struct Element5524e0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Element5524e0) == 0x18, "Element5524e0 size");

// A position in the array.
struct Iterator5524e0
{
    Iterator5524e0(Element5524e0* a_item) :
        item(a_item)
    {
    }

    Element5524e0* item;  // 00
};

// A small array with room for three elements inside itself.
class SmallArray_5524e0
{
public:
    Iterator5524e0 End();  // compared: 0x5524e0

    // The elements, wherever they are kept.
    Element5524e0* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        Element5524e0* heap;
        Element5524e0  local[3];
    };                     // 08
    std::uint32_t size;     // 50
};
static_assert(offsetof(SmallArray_5524e0, heap) == 0x08, "SmallArray_5524e0::heap offset");
static_assert(offsetof(SmallArray_5524e0, size) == 0x50, "SmallArray_5524e0::size offset");
