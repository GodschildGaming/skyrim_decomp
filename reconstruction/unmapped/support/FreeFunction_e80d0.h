// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione80d0, Triple_e80d0, x, y, z, source_e80d0, destination_e80d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triple_e80d0 {
    float x, y, z;
};

extern "C" {
    extern Triple_e80d0 source_e80d0;
    extern Triple_e80d0 destination_e80d0;
}

void Functione80d0();
