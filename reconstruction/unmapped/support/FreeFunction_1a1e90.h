// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1a1e90, SlotTable_1a1e90, unknown, slots, g_slotCount_1a1e90: GUESS(low)
#pragma once

struct SlotTable_1a1e90 {
    unsigned char unknown[0xC8];
    void** slots;
};

extern int g_slotCount_1a1e90;

int Function1a1e90(const SlotTable_1a1e90* table);
