// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2232e0, Counter_2232e0, value, reserve, g_step_2232e0: GUESS(low)
#pragma once

struct Counter_2232e0 {
    short value;
    unsigned short reserve;
};

extern short g_step_2232e0;

Counter_2232e0* Function2232e0(Counter_2232e0* counter, short amount);
