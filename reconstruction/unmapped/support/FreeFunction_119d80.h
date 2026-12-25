// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119d80, Pair_119d80: GUESS(low)
#pragma once

#include <cstddef>

struct Pair_119d80 {
    float first00;
    float unk04;
    float second08;
};
static_assert(offsetof(Pair_119d80, second08) == 0x08, "Pair_119d80::second08 offset");

Pair_119d80* Function119d80(Pair_119d80* a_pair, float a_delta);
