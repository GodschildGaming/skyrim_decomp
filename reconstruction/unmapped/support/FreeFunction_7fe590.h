// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7fe590, State_7fe590, unknown, owner, unknown68, first, second, unknownB0, flags, TestFlag_7fe590: GUESS(low)
#pragma once

struct State_7fe590 {
    unsigned char unknown[0x60];
    void* owner;
    unsigned char unknown68[0x38];
    void* first;
    void* second;
    unsigned char unknownB0[0x124];
    unsigned flags;
};

bool Function7fe590(const State_7fe590* state);
