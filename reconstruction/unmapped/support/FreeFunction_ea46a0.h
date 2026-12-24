// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea46a0, Slot_ea46a0, active, unknown, id, remaining, Slots_ea46a0, Send_ea46a0: GUESS(low)
#pragma once

#include <cstdint>

struct Slot_ea46a0 {
    unsigned char active;
    char unknown[7];
    unsigned id;
    char remaining[0x23ac];
};

extern Slot_ea46a0 Slots_ea46a0[4];
extern void Send_ea46a0(unsigned id, const unsigned char* packet, unsigned size);

void Functionea46a0();
