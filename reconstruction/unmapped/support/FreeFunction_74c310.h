// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function74c310, State74c310, unknown, value, reserved, flags, g_threshold74c310: GUESS(low)
#pragma once

struct State74c310 {
    unsigned char unknown[0x90C];
    float value;
    unsigned char reserved[0xBE9 - 0x910];
    unsigned char flags;
};

extern const float g_threshold74c310;

void Function74c310(State74c310* state);
