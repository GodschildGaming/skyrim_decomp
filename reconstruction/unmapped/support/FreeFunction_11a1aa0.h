// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1aa0, Data11a1aa0, a_ctx, a_data, a_outValue, a_outFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data11a1aa0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t flags08;      // 08
    std::uint8_t unk09[0x07];  // 09
    std::uint64_t value10;     // 10
    std::uint16_t tag18;       // 18
};
static_assert(offsetof(Data11a1aa0, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(Data11a1aa0, value10) == 0x10, "value10 offset");
static_assert(offsetof(Data11a1aa0, tag18) == 0x18, "tag18 offset");

std::uint32_t Function11a1aa0(
    const void* a_ctx,
    const Data11a1aa0* a_data,
    std::uint64_t* a_outValue,
    std::uint32_t* a_outFlag);  // compared: 0x11a1aa0
