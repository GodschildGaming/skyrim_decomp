// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13deb70, Block_13deb70, field00, field08, field10, field18, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block_13deb70
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
};
static_assert(sizeof(Block_13deb70) == 0x20, "Block_13deb70 size");

Block_13deb70* Function13deb70(Block_13deb70* a_dst, const Block_13deb70* a_src);  // compared: 0x13deb70
