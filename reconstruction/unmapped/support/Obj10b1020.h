// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the array destructor follows Array10993a0 (reconstruction/unmapped/support/Obj10993a0.h); element size and offsets are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10b1020, Array10b1020, Element10b1020, FreeElements, data, size, capacityAndFlags, a_data, a_count, allocator, unk00, unk08: GUESS(low) STANDIN; an owner of a growable array of 16-byte elements; owner and element classes unknown
#pragma once

#include "Global20bce08.h"
#include <cstdint>

struct Element10b1020
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element10b1020) == 0x10, "the element size the free uses");

// The top bit of the capacity word marks storage the array does not own.
class Array10b1020
{
public:
    ~Array10b1020()
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000) == 0) {
            FreeElements(data, capacityAndFlags & 0x3FFFFFFF);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // Gives the storage of a count of elements back to the global heap allocator.
    static void FreeElements(Element10b1020* a_data, std::int32_t a_count)
    {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(Element10b1020)));
    }

    Element10b1020* data;              // 00
    std::int32_t    size;              // 08
    std::int32_t    capacityAndFlags;  // 0C
};

class Obj10b1020
{
public:
    ~Obj10b1020();  // compared: 0x10b1020

    std::uint64_t unk00;  // 00
    Array10b1020  unk08;  // 08
};
