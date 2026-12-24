// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream_15b91d0, input, remaining, consumed, output, capacity, written, state, allocFn, release, context, metadata, Version_15b91d0, Open_15b91d0, Process_15b91d0, Close_15b91d0, Function15b91d0, size, length: GUESS(low)
#pragma once

struct Stream_15b91d0 {
    const void* input;
    unsigned remaining;
    unsigned consumed;
    void* output;
    unsigned capacity;
    unsigned written;
    void* state[2];
    void* (*allocFn)(void*, unsigned, unsigned);
    void (*release)(void*, void*);
    void* context;
    unsigned metadata[4];
};

extern "C" {
extern const char Version_15b91d0[];
int Open_15b91d0(Stream_15b91d0*, int, const char*, int);
int Process_15b91d0(Stream_15b91d0*, int);
int Close_15b91d0(Stream_15b91d0*);
}
int Function15b91d0(void* output, unsigned* size, const void* input, unsigned length);
