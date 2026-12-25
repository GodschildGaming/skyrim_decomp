// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f23a0, Block_13f23a0: GUESS(low)
#pragma once

#include <cstdint>

struct Block_13f23a0
{
    std::uint8_t data00[0x68];  // 00
};
static_assert(sizeof(Block_13f23a0) == 0x68, "Block_13f23a0 size");

Block_13f23a0* Function13f23a0(Block_13f23a0* a_dst, const Block_13f23a0* a_src);  // compared: 0x13f23a0
