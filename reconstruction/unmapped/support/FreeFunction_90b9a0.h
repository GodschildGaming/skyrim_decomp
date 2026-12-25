// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function90b9a0, Array_90b9a0, g_default90b9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_default90b9a0;

struct Array_90b9a0
{
    std::uint8_t unk00[0x30];  // 00
    std::uint32_t* data30;     // 30
    std::uint8_t unk38[0x08];  // 38
    std::uint32_t count40;     // 40
    std::uint8_t unk44[0x04];  // 44
    std::int32_t index48;      // 48
};
static_assert(offsetof(Array_90b9a0, data30) == 0x30, "Array_90b9a0::data30 offset");
static_assert(offsetof(Array_90b9a0, count40) == 0x40, "Array_90b9a0::count40 offset");
static_assert(offsetof(Array_90b9a0, index48) == 0x48, "Array_90b9a0::index48 offset");

std::uint32_t* Function90b9a0(const Array_90b9a0* a_arr, std::uint32_t* a_out);  // compared: 0x90b9a0
