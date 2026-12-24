// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127fa00, Record_127fa00, storage, Range_127fa00, first, end, View_127fa00, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_127fa00
{
    unsigned char storage[22376];
};

struct Range_127fa00
{
    Record_127fa00* first;
    Record_127fa00* end;
};

struct View_127fa00
{
    Record_127fa00* first;
    std::size_t count;
};

View_127fa00 Function127fa00(const Range_127fa00& range);  // compared: 0x127fa00
