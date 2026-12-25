// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0430, Objeb0430, a_obj, a_stride, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objeb0430
{
    std::uint8_t* data00;  // 00
    std::uint8_t byte08;   // 08
    std::uint8_t count09;  // 09
};
static_assert(offsetof(Objeb0430, byte08) == 0x8, "byte08 offset");
static_assert(offsetof(Objeb0430, count09) == 0x9, "count09 offset");

void Functioneb0430(Objeb0430* a_obj, std::ptrdiff_t a_stride, std::uint8_t a_count);  // compared: 0xeb0430
