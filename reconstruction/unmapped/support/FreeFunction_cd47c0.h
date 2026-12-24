// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd47c0, Entry_cd47c0, Buffer_cd47c0, unknown, capacityFlags, local, heap, count: GUESS(low)
#pragma once

struct Entry_cd47c0 {
    unsigned char unknown[8];
};

struct Buffer_cd47c0 {
    int capacityFlags;
    union {
        Entry_cd47c0 local[4];
        Entry_cd47c0* heap;
    };
    unsigned count;
};

Entry_cd47c0** Functioncd47c0(Buffer_cd47c0* buffer, Entry_cd47c0** result);
