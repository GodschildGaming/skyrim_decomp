// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf08d80, Range_f08d80, Cursor_f08d80, data, capacity, count, leftIndex, rightIndex, left, right, first, second, next: GUESS(low)
#pragma once

struct Range_f08d80 {
    const unsigned short* data;
    unsigned capacity;
    unsigned count;

    unsigned short next(unsigned index) const
    {
        return index < count ? data[index] : 0xffff;
    }
};

struct Cursor_f08d80 {
    unsigned leftIndex;
    unsigned rightIndex;
    unsigned short left;
    unsigned short right;
    const Range_f08d80* first;
    const Range_f08d80* second;
};

unsigned short Functionf08d80(Cursor_f08d80* cursor);
