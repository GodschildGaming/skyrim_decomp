// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7e1c00, State7e1c00, unknown00, first, second, unknownB0, flags, unknown1D8, value: GUESS(low)
#pragma once

struct State7e1c00
{
    unsigned char unknown00[0xA0];
    void* first;
    void* second;
    unsigned char unknownB0[0x124];
    unsigned flags;
    unsigned char unknown1D8[8];
    unsigned value;
};

void Function7e1c00(State7e1c00* state);  // compared: 0x7e1c00
