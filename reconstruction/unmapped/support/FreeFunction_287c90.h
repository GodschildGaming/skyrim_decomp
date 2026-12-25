// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block12_287c90, SwapWord_287c90, Function287c90: GUESS(low)
#pragma once

#include <cstdint>

struct Block12_287c90
{
    std::uint32_t words00[12];
};

static_assert(sizeof(Block12_287c90) == 0x30, "layout");

void Function287c90(Block12_287c90* a_block);
