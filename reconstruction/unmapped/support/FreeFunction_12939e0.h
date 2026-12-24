// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12939e0, Record_12939e0, unknown, Range_12939e0, first, last, View_12939e0, count: GUESS(low)
#pragma once

#include <cstddef>

struct Record_12939e0 {
    unsigned char unknown[2264];
};

struct Range_12939e0 {
    Record_12939e0* first;
    Record_12939e0* last;
};

struct View_12939e0 {
    Record_12939e0* first;
    std::size_t count;
};

View_12939e0 Function12939e0(const Range_12939e0* range);
