// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ea4c0, BitRow3ea4c0, words: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BitRow3ea4c0 {
    unsigned words[8];
};

bool Function3ea4c0(const BitRow3ea4c0* rows, int row, unsigned bit);
