// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7c3c0, Entrya7c3c0, storage, Rangea7c3c0, first, last, limit, DestroyRangea7c3c0: GUESS(low)
#pragma once

struct Entrya7c3c0 {
    unsigned char storage[40];
};

struct Rangea7c3c0 {
    Entrya7c3c0* first;
    Entrya7c3c0* last;
    Entrya7c3c0* limit;
};

extern "C" void DestroyRangea7c3c0(Entrya7c3c0*, Entrya7c3c0*, Rangea7c3c0*);

void Functiona7c3c0(Rangea7c3c0* range);  // compared: 0xa7c3c0
