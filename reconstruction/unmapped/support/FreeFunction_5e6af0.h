// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e6af0, Array5e6af0, flags, local, heap, size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Array5e6af0 {
    int flags;
    union {
        void* local[4];
        void** heap;
    };
    unsigned size;
};

void*** Function5e6af0(Array5e6af0* array, void*** result);
