// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11dd190, Elem11dd190, Array11dd190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem11dd190
{
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(Elem11dd190) == 0x38, "size");

struct Array11dd190
{
    std::int32_t capacity00;
    std::uint8_t unk04[0x04];
    Elem11dd190* heapData08;
    std::uint8_t unk10[0x68];
    std::uint32_t count78;
};
static_assert(offsetof(Array11dd190, heapData08) == 0x08, "offset");
static_assert(offsetof(Array11dd190, count78) == 0x78, "offset");

Elem11dd190** Function11dd190(Array11dd190* arr, Elem11dd190** outEnd);  // compared: 0x11dd190
