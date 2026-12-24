// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ceac0, Buffer_1ceac0, Source_1ceac0, begin, cursor, size, owned, mode, unknown, length, reserved, manager_1ceac0, state_1ceac0, initialize_1ceac0, heap_1ceac0, allocate_1ceac0, read_1ceac0: GUESS(low)
#pragma once

struct Buffer_1ceac0 {
    void* begin;
    void* cursor;
    unsigned long long size;
    bool owned;
    unsigned char mode;
};

struct Source_1ceac0 {
    char unknown[0x2a0];
    unsigned length;
    char reserved[0x45];
    unsigned char mode;
};

extern "C" {
    extern char manager_1ceac0;
    extern int state_1ceac0;
    void initialize_1ceac0(void*, int*);
    void* heap_1ceac0(void*, int);
    void* allocate_1ceac0(void*, unsigned long long, unsigned);
    void read_1ceac0(Source_1ceac0*, void*, unsigned);
}

Buffer_1ceac0* Function1ceac0(Buffer_1ceac0* buffer, Source_1ceac0* source);
