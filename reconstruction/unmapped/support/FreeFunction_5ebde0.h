// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ebde0, Buffer5ebde0, mode, reserved, local, heap, count: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer5ebde0 {
    int mode;
    unsigned reserved;
    union {
        void* local[2];
        void** heap;
    };
    unsigned count;
};

void*** Function5ebde0(Buffer5ebde0* buffer, void*** result);
