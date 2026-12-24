// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118fe30, State_118fe30, unknown00, source, unknown28, code, unknown34, value, unknown3c, active: GUESS(low)
#pragma once

struct State_118fe30 {
    unsigned char unknown00[0x20];
    void* source;
    unsigned char unknown28[8];
    unsigned code;
    unsigned unknown34;
    unsigned value;
    unsigned char unknown3c[0x25];
    bool active;
};

void Function118fe30(State_118fe30* state, void* source, unsigned value, unsigned mode);
