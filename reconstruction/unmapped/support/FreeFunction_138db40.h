// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138db40, Block138db40, q00, q08, q10, q18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block138db40 {
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint64_t q18;
};
static_assert(offsetof(Block138db40, q08) == 0x08, "Block138db40::q08 offset");
static_assert(offsetof(Block138db40, q10) == 0x10, "Block138db40::q10 offset");
static_assert(offsetof(Block138db40, q18) == 0x18, "Block138db40::q18 offset");

Block138db40* Function138db40(Block138db40* a_dst, Block138db40* a_src);  // compared: 0x138db40
