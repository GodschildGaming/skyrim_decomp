// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function134fc60, Block134fc60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block134fc60
{
    std::uint64_t field00;  // 0x00
    std::uint64_t field08;  // 0x08
    std::uint64_t field10;  // 0x10
    std::uint64_t field18;  // 0x18
    std::uint64_t field20;  // 0x20
    std::uint64_t field28;  // 0x28
    std::uint64_t field30;  // 0x30
};
static_assert(offsetof(Block134fc60, field30) == 0x30, "field30 offset");
static_assert(sizeof(Block134fc60) == 0x38, "Block134fc60 size");

Block134fc60* Function134fc60(Block134fc60* a_block);  // compared: 0x134fc60
