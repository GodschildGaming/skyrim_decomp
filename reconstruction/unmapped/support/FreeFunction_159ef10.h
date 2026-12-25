// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function159ef10, Obj159ef10, a_obj, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj159ef10
{
    std::uint8_t unk00[0x8];  // 00
    void* const* data08;      // 08
    std::uint32_t count10;    // 10
};
static_assert(offsetof(Obj159ef10, data08) == 0x8, "data08 offset");
static_assert(offsetof(Obj159ef10, count10) == 0x10, "count10 offset");

void* Function159ef10(const Obj159ef10* a_obj, std::uint32_t a_index);  // compared: 0x159ef10
