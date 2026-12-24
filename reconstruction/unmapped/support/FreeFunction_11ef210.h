// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ef210, Array11ef210, unknown, entries, capacity, reserved, count, MoveRange11ef210: GUESS(low)
#pragma once

struct Array11ef210 {
    char unknown[8];
    void** entries;
    unsigned capacity;
    unsigned reserved;
    unsigned count;
};

extern "C" void MoveRange11ef210(unsigned*, void**, unsigned, unsigned, unsigned, unsigned);

void Function11ef210(Array11ef210* array, void* value);
