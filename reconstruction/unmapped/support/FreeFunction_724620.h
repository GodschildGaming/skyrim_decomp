// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function724620, Sub724620, Obj724620, a_obj, a_mask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub724620
{
    std::uint8_t unk00[0x311];  // 000
    std::uint8_t flags311;      // 311
};
static_assert(offsetof(Sub724620, flags311) == 0x311, "flags311 offset");

struct Obj724620
{
    std::uint8_t unk00[0x8];  // 00
    Sub724620* sub08;         // 08
};
static_assert(offsetof(Obj724620, sub08) == 0x8, "sub08 offset");

void Function724620(const Obj724620* a_obj, std::uint8_t a_mask);  // compared: 0x724620
