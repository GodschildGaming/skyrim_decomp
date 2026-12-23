// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1610c10, Range1610c10, unknown, first, middle, last, Offset1610c10, g_upper1610c10, g_lower1610c10: GUESS(low)
#pragma once

struct Range1610c10 {
    unsigned char unknown[32];
    float first;
    float middle;
    float last;
};

extern float g_upper1610c10;
extern float g_lower1610c10;
int Offset1610c10(Range1610c10* range);

void Function1610c10(Range1610c10* range);
