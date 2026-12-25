// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf3080, ArrayCf3080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayCf3080
{
    void** data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(ArrayCf3080, count10) == 0x10, "offset");

void*** Functioncf3080(const ArrayCf3080* arr, void*** outEnd);  // compared: 0xcf3080
