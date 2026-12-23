// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function545180, State545180, value, Base545180, Entry545180, Storage545180, Clear545180, base, data, unknown, state, mode, heap, local: GUESS(low)
#pragma once

struct Base545180;
void Clear545180(Base545180*);

struct Base545180 {
    void* data;
    unsigned long long unknown;

    ~Base545180();
};

struct State545180 {
    unsigned value;

    ~State545180();
};

struct Entry545180 {
    Base545180 base;
    State545180 state;

    ~Entry545180()
    {
        if (base.data) {
            Clear545180(&base);
            state.value = 0;
        }
    }
};

struct Storage545180 {
    int mode;
    union {
        Entry545180* heap;
        Entry545180 local[1];
    };
};

void Function545180(Storage545180* storage, unsigned first, unsigned count);  // compared: 0x545180
