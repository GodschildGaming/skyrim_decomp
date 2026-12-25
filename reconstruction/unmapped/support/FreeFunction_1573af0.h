// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1573af0, Block16_1573af0: GUESS(low)
#pragma once

#include <cstdint>

struct Block16_1573af0 {
    std::uint64_t lo;
    std::uint64_t hi;
};

void Function1573af0(void* a_unused, Block16_1573af0* a_dst, std::uint32_t a_count,
                     const Block16_1573af0* a_src);
