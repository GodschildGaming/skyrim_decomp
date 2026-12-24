// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d8180, List1d8180, unknown, count, entries: GUESS(low)
#pragma once

struct List1d8180
{
    unsigned char unknown[9];
    unsigned char count;
    void** entries;
};

void Function1d8180(List1d8180* list, unsigned first, unsigned second);
