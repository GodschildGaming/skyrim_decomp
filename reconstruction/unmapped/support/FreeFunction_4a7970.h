// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a7970, State4a7970, unknown, cache, flags: GUESS(low)
#pragma once

#include <cstdint>

struct State4a7970 {
    unsigned char unknown[32];
    void* cache[2];
    signed char flags;
};

void Function4a7970(State4a7970* state, bool enabled);
