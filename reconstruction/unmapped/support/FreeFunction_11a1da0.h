// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1da0, Data11a1da0, a_ctx, a_data, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data11a1da0
{
    std::uint8_t unk00[0x08];   // 00
    std::uint8_t flags08;       // 08
    std::uint8_t unk09[0x137];  // 09
    std::uint32_t value140;     // 140
};
static_assert(offsetof(Data11a1da0, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(Data11a1da0, value140) == 0x140, "value140 offset");

std::uint32_t Function11a1da0(const void* a_ctx, const Data11a1da0* a_data, std::uint32_t* a_out);  // compared: 0x11a1da0
