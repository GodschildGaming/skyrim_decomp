// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1287840, Record1287840, Range1287840, View1287840, unknown, first, last, count, range: GUESS(low)
#pragma once

#include <cstddef>

struct Record1287840 {
    unsigned char unknown[5528];
};

struct Range1287840 {
    Record1287840* first;
    Record1287840* last;
};

struct View1287840 {
    Record1287840* first;
    std::ptrdiff_t count;
};

View1287840 Function1287840(const Range1287840& range);
