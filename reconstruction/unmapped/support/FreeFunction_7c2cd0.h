// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c2cd0, Buffer_7c2cd0, data, capacity, unknown, count, remove_7c2cd0, allocate_7c2cd0, grow_7c2cd0, initialize_7c2cd0: GUESS(low)
#pragma once

struct Buffer_7c2cd0 {
    void* data;
    unsigned capacity;
    unsigned unknown;
    unsigned count;
};

extern "C" void remove_7c2cd0(Buffer_7c2cd0*, unsigned, unsigned);
extern "C" bool allocate_7c2cd0(Buffer_7c2cd0*, unsigned, unsigned);
extern "C" bool grow_7c2cd0(Buffer_7c2cd0*, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void initialize_7c2cd0(Buffer_7c2cd0*, unsigned, unsigned);

bool Function7c2cd0(Buffer_7c2cd0* buffer, unsigned count);
