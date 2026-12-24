// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c96c0, Slots_1c96c0, slots, index, value, unknown, entries, capacity, length, used, growth, Grow_1c96c0, size: GUESS(low)
#pragma once

struct Slots_1c96c0 {
    void* unknown;
    void** entries;
    unsigned short capacity;
    unsigned short length;
    unsigned short used;
    unsigned short growth;
};

extern "C" void Grow_1c96c0(Slots_1c96c0* slots, unsigned size);

unsigned Function1c96c0(Slots_1c96c0* slots, unsigned index, void* const* value);
