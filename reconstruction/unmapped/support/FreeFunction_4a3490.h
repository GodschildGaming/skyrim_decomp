// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a3490, Variant4a3490, unknown, tag, extra, number, wide, index, small: GUESS(low)
#pragma once

struct Variant4a3490
{
    unsigned long long unknown;
    signed char tag;
    unsigned extra;
    union
    {
        unsigned number;
        unsigned long long wide;
        int index;
        signed char small;
    };
};

void Function4a3490(Variant4a3490* item, int type);
