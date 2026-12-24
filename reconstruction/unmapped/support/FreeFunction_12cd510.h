// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12cd510, Entry12cd510, data, Range12cd510, first, last, View12cd510, count: GUESS(low)
#pragma once

#include <cstddef>

struct Entry12cd510
{
    unsigned char data[112];
};

struct Range12cd510
{
    Entry12cd510* first;
    Entry12cd510* last;
};

struct View12cd510
{
    Entry12cd510* first;
    std::size_t count;
};

View12cd510 Function12cd510(const Range12cd510* range);
