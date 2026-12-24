// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// View129da00, Function129da00, Range129da00, range, Record129da00, storage, begin, end, data, count: GUESS(low)
#pragma once

#include <cstddef>

struct Record129da00
{
    unsigned char storage[3320];
};

struct Range129da00
{
    Record129da00* begin;
    Record129da00* end;
};

struct View129da00
{
    Record129da00* data;
    std::ptrdiff_t count;
};

View129da00 Function129da00(const Range129da00* range);
