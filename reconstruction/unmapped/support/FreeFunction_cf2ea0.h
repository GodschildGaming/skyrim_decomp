// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf2ea0, ArrayCf2ea0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayCf2ea0 {
    std::uint32_t* data00;
    std::uint8_t unk08[0x8];
    std::uint32_t count10;
};
static_assert(offsetof(ArrayCf2ea0, data00) == 0x0, "");
static_assert(offsetof(ArrayCf2ea0, count10) == 0x10, "");

std::uint32_t** Functioncf2ea0(ArrayCf2ea0* a_array, std::uint32_t** a_out);  // compared: 0xcf2ea0
