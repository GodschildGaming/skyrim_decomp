// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1277e90, Entry1277e90, Range1277e90, View1277e90, unknown, first, last, data, count: GUESS(low)
#pragma once

#include <cstddef>

struct Entry1277e90 {
    unsigned char unknown[224];
};

struct Range1277e90 {
    Entry1277e90* first;
    Entry1277e90* last;
};

struct View1277e90 {
    Entry1277e90* data;
    std::ptrdiff_t count;
};

View1277e90 Function1277e90(const Range1277e90* range);
