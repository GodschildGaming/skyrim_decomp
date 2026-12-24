// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function36deb0, Storage36deb0, mode, entries, heap, local, count: GUESS(low)
#pragma once

struct Storage36deb0 {
    int mode;
    union {
        void** heap;
        void* local[128];
    } entries;
    unsigned count;
};

void*** Function36deb0(Storage36deb0* storage, void*** result);
