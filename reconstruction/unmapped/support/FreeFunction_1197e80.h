// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1197e80, State_1197e80, unknown, width, savedWidth, RowCount_1197e80, Visit_1197e80: GUESS(low)
#pragma once

struct State_1197e80 {
    unsigned char unknown[0x1D8];
    unsigned width;
    unsigned savedWidth;
};

extern "C" int RowCount_1197e80(State_1197e80*);
extern "C" void Visit_1197e80(State_1197e80*, void*, unsigned);

void Function1197e80(State_1197e80* state, void* const* entries);
