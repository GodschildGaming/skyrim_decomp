// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function861c50, Elem861c50, Array861c50, raw00, data00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem861c50
{
    std::uint8_t raw00[0x24];
};
static_assert(sizeof(Elem861c50) == 0x24, "Elem861c50 size");

struct Array861c50
{
    Elem861c50* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Array861c50, data00) == 0x00, "Array861c50::data00 offset");
static_assert(offsetof(Array861c50, count10) == 0x10, "Array861c50::count10 offset");

Elem861c50** Function861c50(const Array861c50* a_arr, Elem861c50** a_out);
