// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7fc1f0, Destination_7fc1f0, State_7fc1f0, unknown, value, destination, unknown118, unknown1A8, flags, TestFlag_7fc1f0: GUESS(low)
#pragma once

struct Destination_7fc1f0 {
    unsigned char unknown[0x134];
    float value;
};

struct State_7fc1f0 {
    unsigned char unknown[0x110];
    Destination_7fc1f0* destination;
    unsigned char unknown118[0x8C];
    float value;
    unsigned char unknown1A8[0x2C];
    unsigned flags;
};

void Function7fc1f0(const State_7fc1f0* state);
