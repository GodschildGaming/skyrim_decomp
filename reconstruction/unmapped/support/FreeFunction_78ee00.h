// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78ee00, Slots78ee00, Slot78ee00, entries, value: GUESS(low)
#pragma once

#include <new>

struct Slot78ee00 {
    void* value;
    Slot78ee00() : value(nullptr) {}
};

struct Slots78ee00 {
    Slot78ee00 entries[28];
};

extern "C" Slots78ee00* Function78ee00(Slots78ee00* slots);
