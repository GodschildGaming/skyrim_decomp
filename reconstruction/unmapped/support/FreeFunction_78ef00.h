// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78ef00, Slot78ef00, Table78ef00, value, unknown, slots, scale78ef00, one78ef00, select78ef00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Slot78ef00 {
    unsigned value;
    unsigned unknown[2];
};

struct Table78ef00 {
    Slot78ef00 slots[19];
};

extern "C" {
    extern const float scale78ef00;
    extern const float one78ef00;
    unsigned select78ef00(Table78ef00*);
}

void Function78ef00(Table78ef00* table, unsigned amount);
