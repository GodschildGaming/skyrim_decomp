// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1262b20, Element1262b20, Range1262b20, View1262b20, data, first, last, count: GUESS(low)
#pragma once

#include <cstddef>

struct Element1262b20 {
    unsigned char data[456];
};

struct Range1262b20 {
    Element1262b20* first;
    Element1262b20* last;
};

struct View1262b20 {
    Element1262b20* first;
    std::size_t count;
};

View1262b20 Function1262b20(const Range1262b20* range);
