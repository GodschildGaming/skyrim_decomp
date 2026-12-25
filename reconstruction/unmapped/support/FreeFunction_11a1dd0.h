// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1dd0, Data11a1dd0, a_ctx, a_data, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data11a1dd0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t flags08;      // 08
    std::uint8_t unk09[0x87];  // 09
    std::uint64_t value90;     // 90
};
static_assert(offsetof(Data11a1dd0, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(Data11a1dd0, value90) == 0x90, "value90 offset");

std::uint32_t Function11a1dd0(const void* a_ctx, const Data11a1dd0* a_data, std::uint64_t* a_out);  // compared: 0x11a1dd0
