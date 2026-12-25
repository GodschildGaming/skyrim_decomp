// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocatore858a0, Operationse858a0, unknown, release, operations, Buffere858a0, data, size, capacity, Statee858a0, count, unknown28, first, second, x, y, width, height, left, top, right, bottom, offset, length, g_allocatore858a0, Cleare858a0, Functione858a0, state, Releasee858a0: GUESS(low)
#pragma once

struct Allocatore858a0;
struct Operationse858a0 {
    void* unknown[12];
    void (*release)(Allocatore858a0*, void*);
};

struct Allocatore858a0 {
    Operationse858a0* operations;
};

extern Allocatore858a0* g_allocatore858a0;

struct Buffere858a0 {
    void* data;
    unsigned long long size;
    unsigned long long capacity;

    void Releasee858a0()
    {
        g_allocatore858a0->operations->release(g_allocatore858a0, data);
        capacity = 0;
        size = 0;
        data = nullptr;
    }
};

struct Statee858a0 {
    char unknown[32];
    unsigned long long count;
    char unknown28[24];
    Buffere858a0 first;
    Buffere858a0 second;
    int x, y, width, height;
    int left, top, right, bottom;
    unsigned long long offset, length;
};

extern void Cleare858a0(unsigned long long* count);

void Functione858a0(Statee858a0* state);
