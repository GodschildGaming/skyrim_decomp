// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12764f0, Obj12764f0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj12764f0
{
    std::uint8_t unk00[0x168];    // 000
    const std::uint32_t* data168; // 168
    std::uint8_t unk170[0x8];     // 170
    std::uint32_t count178;       // 178
};
static_assert(offsetof(Obj12764f0, data168) == 0x168, "data168 offset");
static_assert(offsetof(Obj12764f0, count178) == 0x178, "count178 offset");

std::uint32_t Function12764f0(const Obj12764f0* a_obj);  // compared: 0x12764f0
