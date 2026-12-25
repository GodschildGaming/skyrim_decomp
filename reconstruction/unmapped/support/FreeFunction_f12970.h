// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf12970, Array_f12970: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Array_f12970
{
    std::uint8_t unk00[0x18];
    std::uint32_t count18;
    std::uint32_t unk1C;
    std::uint32_t* data20;
};
static_assert(offsetof(Array_f12970, count18) == 0x18, "Array_f12970::count18 offset");
static_assert(offsetof(Array_f12970, data20) == 0x20, "Array_f12970::data20 offset");

bool Functionf12970(Array_f12970* a_array, std::uint32_t a_index, std::uint32_t a_value);  // compared: 0xf12970
