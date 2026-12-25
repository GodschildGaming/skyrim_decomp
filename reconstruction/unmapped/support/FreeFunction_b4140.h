// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionb4140, BlockB4140, g_src331c480, g_dst3255c80: GUESS(low)
#pragma once

#include <cstdint>

struct BlockB4140
{
    std::uint32_t words[9];  // 0x00
};
static_assert(sizeof(BlockB4140) == 0x24, "BlockB4140 size");

extern const BlockB4140 g_src331c480;  // rva: 0x331c480
extern BlockB4140 g_dst3255c80;        // rva: 0x3255c80

void Functionb4140();  // compared: 0xb4140
