// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8fc810, Selection_8fc810, primary, storageMode, entries, heap, local, count, selected, unknown0, unknown1, unknown2, unknown3: GUESS(low)
#pragma once

#include <cstdint>

struct Selection_8fc810 {
    char unknown0[0x28];
    void* primary;
    char unknown1[0x10];
    int storageMode;
    int unknown2;
    union {
        void** heap;
        void* local[13];
    } entries;
    unsigned count;
    char unknown3[20];
    void* selected;
};

bool Function8fc810(const Selection_8fc810* group);
