// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13336a0, Entry13336a0, Range13336a0, View13336a0, unknown, first, last, data, count: GUESS(low)
#pragma once

#include <cstddef>

struct Entry13336a0 {
    unsigned char unknown[22952];
};

struct Range13336a0 {
    Entry13336a0* first;
    Entry13336a0* last;
};

struct View13336a0 {
    Entry13336a0* data;
    std::ptrdiff_t count;
};

View13336a0 Function13336a0(const Range13336a0* range);
