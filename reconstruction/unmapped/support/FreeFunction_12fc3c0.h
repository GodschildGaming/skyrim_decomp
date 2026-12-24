// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fc3c0, Pair_12fc3c0, Buffer_12fc3c0, Channel_12fc3c0, Channels_12fc3c0, Lock_12fc3c0, Unlock_12fc3c0, Grow_12fc3c0, first, second, begin, end, limit, lock, buffer, unknown, active, channels: GUESS(low)
#pragma once

struct Pair_12fc3c0 {
    void* first;
    void* second;
};

struct Buffer_12fc3c0 {
    Pair_12fc3c0* begin;
    Pair_12fc3c0* end;
    Pair_12fc3c0* limit;
};

struct Channel_12fc3c0 {
    char lock[40];
    Buffer_12fc3c0 buffer;
};

struct Channels_12fc3c0 {
    char unknown[8];
    int active;
    Channel_12fc3c0 channels[2];
};

extern "C" void Lock_12fc3c0(void*);
extern "C" void Unlock_12fc3c0(void*);
extern "C" void Grow_12fc3c0(Buffer_12fc3c0*, Pair_12fc3c0*, Pair_12fc3c0*);

void Function12fc3c0(Channels_12fc3c0* state, Pair_12fc3c0* item);
