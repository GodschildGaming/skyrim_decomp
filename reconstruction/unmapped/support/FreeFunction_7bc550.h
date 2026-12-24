// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7bc550, Ring7bc550, unknown, values, reserved, size, gap, first, unused, current, g_default7bc550: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Ring7bc550 {
    unsigned char unknown[24];
    unsigned* values;
    unsigned char reserved[8];
    unsigned size;
    unsigned gap;
    unsigned first;
    unsigned unused;
    unsigned current;
};

extern "C" unsigned g_default7bc550;

unsigned* Function7bc550(const Ring7bc550* ring, unsigned* result);
