// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd47f0, Buffer_cd47f0, mode, storage, data, local, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_cd47f0 {
    int mode;
    union {
        unsigned* data;
        unsigned local[2];
    } storage;
    unsigned count;
};

unsigned** Functioncd47f0(Buffer_cd47f0* buffer, unsigned** result);  // compared: 0xcd47f0
