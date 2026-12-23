// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15546b0, Slots_15546b0, entries_15546b0, limit_15546b0, occupied_15546b0, unknown_15546b0, setFirst_15546b0, setSecond_15546b0, capacity_15546b0: GUESS(low)
#pragma once

struct Slots_15546b0 {
    unsigned char unknown_15546b0[72];
    void** entries_15546b0;
    unsigned short capacity_15546b0;
    unsigned short limit_15546b0;
    unsigned short occupied_15546b0;
};

extern "C" void setFirst_15546b0(void*, unsigned);
extern "C" void setSecond_15546b0(void*, unsigned);

void Function15546b0(Slots_15546b0* slots, unsigned index, void* entry, unsigned first, unsigned second);
