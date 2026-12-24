// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10054a0, State_10054a0, Pool_10054a0, buffer, first, last, cursor, limit, count, x, y, z, flags, pool_10054a0, status_10054a0, defaults_10054a0, initialize_10054a0, release_10054a0: GUESS(low)
#pragma once

struct State_10054a0 {
    void* buffer;
    void* first;
    void* last;
    void* cursor;
    void* limit;
    unsigned count;
    float x, y, z;
    unsigned flags;
};

struct Pool_10054a0;
extern Pool_10054a0 pool_10054a0;
extern unsigned status_10054a0;
extern const float defaults_10054a0[3];
void initialize_10054a0(Pool_10054a0*, unsigned*);
void release_10054a0(Pool_10054a0*, void*, bool);

void Function10054a0(State_10054a0* state);
