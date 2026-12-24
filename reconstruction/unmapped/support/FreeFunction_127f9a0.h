// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127f9a0, Record127f9a0, unknown, Range127f9a0, begin, end, View127f9a0, data, count: GUESS(low)
#pragma once

#include <cstddef>

struct Record127f9a0 {
    unsigned char unknown[264];
};

struct Range127f9a0 {
    Record127f9a0* begin;
    Record127f9a0* end;
};

struct View127f9a0 {
    Record127f9a0* data;
    std::ptrdiff_t count;
};

View127f9a0 Function127f9a0(const Range127f9a0* range);
