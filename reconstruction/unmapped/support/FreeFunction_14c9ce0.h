// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c9ce0, Entry14c9ce0, Queue14c9ce0, storage, prefix, entries, count, tail, head, Copy14c9ce0, Clear14c9ce0: GUESS(low)
#pragma once

struct Entry14c9ce0 {
    unsigned char storage[16];
};

struct Queue14c9ce0 {
    unsigned char prefix[16];
    Entry14c9ce0 entries[128];
    unsigned count;
    unsigned tail;
    unsigned head;
};

extern "C" void Copy14c9ce0(Entry14c9ce0*, Entry14c9ce0*);
extern "C" void Clear14c9ce0(Entry14c9ce0*);

bool Function14c9ce0(Queue14c9ce0* queue, Entry14c9ce0* output);
