// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2965b0, Slot2965b0, storage, g_slots2965b0, ReleaseSlot2965b0, FreeSlots2965b0: GUESS(low)
#pragma once

struct Slot2965b0 {
    unsigned char storage[64];
};

extern "C" Slot2965b0* g_slots2965b0;
extern "C" void ReleaseSlot2965b0(Slot2965b0*);
extern "C" void FreeSlots2965b0(Slot2965b0*, unsigned long long);

void Function2965b0();
