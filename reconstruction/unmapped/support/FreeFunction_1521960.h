// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1521960, Block1521960: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block1521960
{
    std::uint64_t field00;  // 0x00
    std::uint64_t field08;  // 0x08
    std::uint32_t field10;  // 0x10
    std::uint8_t field14;   // 0x14
};
static_assert(offsetof(Block1521960, field08) == 0x08, "field08 offset");
static_assert(offsetof(Block1521960, field10) == 0x10, "field10 offset");
static_assert(offsetof(Block1521960, field14) == 0x14, "field14 offset");

Block1521960* Function1521960(Block1521960* a_block);  // compared: 0x1521960
