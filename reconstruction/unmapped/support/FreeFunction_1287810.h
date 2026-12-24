// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1287810, Range1287810, View1287810, first, last, count: GUESS(low)
#pragma once

#include <cstddef>

struct Range1287810
{
    const unsigned char* first;
    const unsigned char* last;
};

struct View1287810
{
    const unsigned char* first;
    std::ptrdiff_t count;
};

View1287810 Function1287810(const Range1287810* range);  // compared: 0x1287810
