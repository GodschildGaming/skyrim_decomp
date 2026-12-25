// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj107aa40, Obj107aa40::Free, Obj107aa40::data, Obj107aa40::size, Obj107aa40::capacity, Obj107aa40::kNotOwned, Obj107aa40::kCapacityMask, Element107aa40, Element107aa40::unk00: GUESS(low) STANDIN; the owner and the element type are not identified
// GetAllocator1068f40: from Obj1068f40.h, labelled there
#pragma once

#include <cstdint>

#include "Obj1068f40.h"

// guess: an element; only its size shows in the code.
struct Element107aa40
{
    std::uint8_t unk00[0xD0];  // 00
};

// An array of elements. The top bit of the capacity marks storage the array does not own.
class Obj107aa40
{
public:
    static constexpr std::uint32_t kNotOwned = 0x80000000;
    static constexpr std::uint32_t kCapacityMask = 0x3FFFFFFF;

    ~Obj107aa40();  // compared: 0x107aa40

    // Gives the owned block back.
    void Free()
    {
        GetAllocator1068f40()->Deallocate(data, (capacity & kCapacityMask) * static_cast<std::uint32_t>(sizeof(Element107aa40)));
    }

    Element107aa40* data;      // 00
    std::uint32_t   size;      // 08
    std::uint32_t   capacity;  // 0C
};
static_assert(sizeof(Obj107aa40) == 0x10, "data, size and capacity");
