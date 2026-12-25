// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1c2f0, Slot_f1c2f0, kind, flags, state, values, Table_f1c2f0, unknown, count, slots, size, buffer, owned, Release_f1c2f0: GUESS(low)
#pragma once

struct Slot_f1c2f0 {
    unsigned char kind;
    unsigned char flags[2];
    unsigned char state;
    unsigned values[2];
};

struct Table_f1c2f0 {
    char unknown[22];
    unsigned char count;
    Slot_f1c2f0* slots;
    unsigned size;
    void* buffer;
    bool owned;
    unsigned char flags[2];
};

void Release_f1c2f0(void*);

bool Functionf1c2f0(Table_f1c2f0* table, bool resetSlots);
