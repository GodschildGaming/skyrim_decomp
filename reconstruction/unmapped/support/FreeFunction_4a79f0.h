// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a79f0, State_4a79f0, prefix, cached, unknown, flags: GUESS(low)
#pragma once

struct State_4a79f0
{
    unsigned char prefix[8];
    void* cached;
    unsigned char unknown[0x20];
    signed char flags;
};

void Function4a79f0(State_4a79f0* state, bool enabled);
