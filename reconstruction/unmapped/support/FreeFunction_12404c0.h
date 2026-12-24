// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer_12404c0, unknown, data, size, Arena_12404c0, limit, top, reserved, base, slot_12404c0, getArena_12404c0, release_12404c0, Function12404c0, buffer: GUESS(low)
#pragma once

struct Buffer_12404c0 {
    char unknown[144];
    char* data;
    int size;
};

struct Arena_12404c0 {
    char unknown[16];
    int limit;
    char* top;
    void* reserved;
    char* base;
};

extern "C" {
    extern unsigned slot_12404c0;
    extern Arena_12404c0* (*getArena_12404c0)(unsigned);
    void release_12404c0(Arena_12404c0*, char*, int);
}

void Function12404c0(Buffer_12404c0* buffer);
