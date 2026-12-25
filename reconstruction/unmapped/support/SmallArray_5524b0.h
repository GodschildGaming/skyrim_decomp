// Source exposure: mixed (the pinned image listing; the merged unit 0x5523f0).
// Code origin: original reconstruction from the pinned image listing; the storage follows the merged 0x5523f0 (unmapped/support/FreeFunction_5523f0).
// SPDX-License-Identifier: CC0-1.0
// SmallArray_5524b0, SmallArray_5524b0::End, SmallArray_5524b0::capacity, SmallArray_5524b0::unk04, SmallArray_5524b0::heap, SmallArray_5524b0::local, SmallArray_5524b0::size, SmallArray_5524b0::GetData: GUESS(low)
// Element5524b0, Element5524b0::unk00, Iterator5524b0, Iterator5524b0::item, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One element; only its size is shown here.
struct Element5524b0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Element5524b0) == 0x18, "Element5524b0 size");

// A position in the array.
struct Iterator5524b0
{
    Iterator5524b0(Element5524b0* a_item) :
        item(a_item)
    {
    }

    Element5524b0* item;  // 00
};

// A small array with room for three elements inside itself.
class SmallArray_5524b0
{
public:
    Iterator5524b0 End();  // compared: 0x5524b0

    // The elements, wherever they are kept.
    Element5524b0* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        Element5524b0* heap;
        Element5524b0  local[3];
    };                     // 08
    std::uint32_t size;     // 50
};
static_assert(offsetof(SmallArray_5524b0, heap) == 0x08, "SmallArray_5524b0::heap offset");
static_assert(offsetof(SmallArray_5524b0, size) == 0x50, "SmallArray_5524b0::size offset");
