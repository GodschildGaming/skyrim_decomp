// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124fb60, Flags124fb60, Pair124fb60, active, pending, first, second, mode, unknown00, unknown03, unknown10: GUESS(low)
#pragma once

struct Flags124fb60 {
    unsigned char unknown00[2];
    bool active;
    unsigned char unknown03[3];
    bool pending;
};

struct Pair124fb60 {
    const Flags124fb60* first;
    const Flags124fb60* second;
    unsigned char unknown10[8];
    int mode;
};

bool Function124fb60(const void*, const Pair124fb60* pair);
