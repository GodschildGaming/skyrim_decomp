// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138ecd0, Key138ecd0, primary, unknown, secondary, Less138ecd0, Swap138ecd0: GUESS(low)
#pragma once

#include <cstdint>

struct Key138ecd0 {
    std::uint16_t primary;
    std::uint16_t unknown;
    std::uint16_t secondary;
};

void Swap138ecd0(Key138ecd0* left, Key138ecd0* right);

void Function138ecd0(Key138ecd0* first, Key138ecd0* middle, Key138ecd0* last);
