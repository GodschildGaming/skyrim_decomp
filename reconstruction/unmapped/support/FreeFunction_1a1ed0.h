// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1a1ed0, Slots_1a1ed0, unknown, entries, g_slotCount_1a1ed0: GUESS(low)
#pragma once

struct Slots_1a1ed0
{
    unsigned char unknown[0xD0];
    void** entries;
};

extern int g_slotCount_1a1ed0;

unsigned Function1a1ed0(const Slots_1a1ed0* slots);
