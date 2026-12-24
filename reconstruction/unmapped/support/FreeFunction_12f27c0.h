// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f27c0, Element12f27c0, Range12f27c0, View12f27c0, data, first, last, count: GUESS(low)
#pragma once

#include <cstddef>

struct Element12f27c0 {
    unsigned char data[2320];
};

struct Range12f27c0 {
    Element12f27c0* first;
    Element12f27c0* last;
};

struct View12f27c0 {
    Element12f27c0* first;
    std::size_t count;
};

View12f27c0 Function12f27c0(const Range12f27c0* range);
