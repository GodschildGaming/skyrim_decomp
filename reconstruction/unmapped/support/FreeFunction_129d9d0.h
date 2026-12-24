// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function129d9d0, Element129d9d0, Range129d9d0, View129d9d0, data, first, last, count, range: GUESS(low)
#pragma once

#include <cstddef>

struct Element129d9d0 {
    unsigned char data[43864];
};

struct Range129d9d0 {
    Element129d9d0* first;
    Element129d9d0* last;
};

struct View129d9d0 {
    Element129d9d0* first;
    std::ptrdiff_t count;
};

View129d9d0 Function129d9d0(const Range129d9d0* range);
