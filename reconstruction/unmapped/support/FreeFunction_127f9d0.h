// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127f9d0, Record_127f9d0, Range_127f9d0, View_127f9d0, unknown, first, last, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_127f9d0 {
    unsigned char unknown[56];
};

struct Range_127f9d0 {
    Record_127f9d0* first;
    Record_127f9d0* last;
};

struct View_127f9d0 {
    Record_127f9d0* first;
    std::ptrdiff_t count;
};

View_127f9d0 Function127f9d0(const Range_127f9d0* range);
