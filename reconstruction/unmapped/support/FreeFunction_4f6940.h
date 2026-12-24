// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f6940, Entry4f6940, Entries4f6940, State4f6940, x, y, z, distance, state, unknown, active, tail, limits, index, reserved, entries, DefaultX4f6940, DefaultY4f6940, DefaultZ4f6940, Initialize4f6940: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>

struct State4f6940 {
    unsigned char unknown[43];
    bool active;
    unsigned char tail[4];
};

struct Entry4f6940 {
    float x, y, z, distance;
    State4f6940 state;
    float limits[2];
    unsigned index;
    unsigned reserved;
};

struct Entries4f6940 {
    Entry4f6940* entries;
};

extern "C" {
    extern const float DefaultX4f6940, DefaultY4f6940, DefaultZ4f6940;
    void Initialize4f6940(State4f6940*);
}

void Function4f6940(Entries4f6940* list, unsigned start, unsigned count);
