// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142db0, Helper140AF0, Helper142E90, Vec142db0, a_vec: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec142db0
{
    std::uint64_t* begin00;  // 00
    std::uint64_t* end08;    // 08
    std::uint64_t* cap10;    // 10
};
static_assert(offsetof(Vec142db0, end08) == 0x08, "end08 offset");
static_assert(offsetof(Vec142db0, cap10) == 0x10, "cap10 offset");

void Helper140AF0(Vec142db0* a_vec);
void Helper142E90(Vec142db0* a_vec, std::ptrdiff_t a_count);
void Function142db0(Vec142db0* a_vec);  // compared: 0x142db0
