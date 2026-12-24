// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10efd0, Entry_10efd0, Range_10efd0, unknown, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_10efd0 {
    unsigned char unknown[32];
};

struct Range_10efd0 {
    Entry_10efd0* first;
    Entry_10efd0* last;
    Entry_10efd0* limit;
};

std::size_t Function10efd0(const Range_10efd0* range, std::size_t requested);
