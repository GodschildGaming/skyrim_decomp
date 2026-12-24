// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function71f9c0, Slots71f9c0, Item71f9c0, g_default71f9c0, Resolve71f9c0, Refresh71f9c0, prefix, handles, special, kind, reserved, flags: GUESS(low)
#pragma once

struct Slots71f9c0 {
    char prefix[0x140];
    unsigned handles[6];
    bool special[6];
};

struct Item71f9c0 {
    char prefix[0x1a];
    unsigned char kind;
    char reserved[13];
    unsigned flags;
};

extern const unsigned g_default71f9c0;
void Resolve71f9c0(unsigned* result, Item71f9c0* item);
void Refresh71f9c0(Slots71f9c0* slots);

void Function71f9c0(Slots71f9c0* slots, int index, Item71f9c0* item);
