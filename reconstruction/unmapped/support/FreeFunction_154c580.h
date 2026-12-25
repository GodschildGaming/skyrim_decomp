// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c580, Cfg_154c580, Dst_154c580, g_cfg154c580: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Cfg_154c580
{
    std::uint8_t unk00[0x56];  // 00
    std::uint8_t index56;      // 56
};
static_assert(offsetof(Cfg_154c580, index56) == 0x56, "Cfg_154c580::index56 offset");

struct Dst_154c580
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t* buf08;      // 08
};
static_assert(offsetof(Dst_154c580, buf08) == 0x08, "Dst_154c580::buf08 offset");

extern Cfg_154c580* g_cfg154c580;

void Function154c580(Dst_154c580* a_dst, const std::uint32_t* a_mat4x4);  // compared: 0x154c580
