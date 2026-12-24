// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13336d0, Record13336d0, Range13336d0, View13336d0, unknown, begin, end, count: GUESS(low)
#pragma once

#include <cstddef>

struct Record13336d0
{
    unsigned char unknown[3792];
};

struct Range13336d0
{
    Record13336d0* begin;
    Record13336d0* end;
};

struct View13336d0
{
    Record13336d0* begin;
    std::ptrdiff_t count;
};

View13336d0 Function13336d0(const Range13336d0& range);  // compared: 0x13336d0
