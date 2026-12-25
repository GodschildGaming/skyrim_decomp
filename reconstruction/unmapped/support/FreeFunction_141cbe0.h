// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function141cbe0, Block32_141cbe0: GUESS(low)
#pragma once

#include <cstdint>

struct Block32_141cbe0 {
    std::uint64_t q0;
    std::uint64_t q1;
    std::uint64_t q2;
    std::uint64_t q3;
};

Block32_141cbe0* Function141cbe0(Block32_141cbe0* a_dst, const Block32_141cbe0* a_src);
