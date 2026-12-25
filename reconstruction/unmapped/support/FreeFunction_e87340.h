// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione87340, Allocator_e87340, Methods_e87340, unknown, reserveStorage, reserved, release, methods, Format_e87340, enabled, stride, Buffer_e87340, count, capacity, data, format, allocator, g_allocator_e87340, buffer, bytes: GUESS(low)
#pragma once

#include <cstring>

struct Allocator_e87340
{
    struct Methods_e87340
    {
        void* unknown[10];
        void* (*reserveStorage)(Allocator_e87340*, unsigned, unsigned);
        void* reserved;
        void (*release)(Allocator_e87340*, void*);
    }* methods;
};

struct Format_e87340
{
    unsigned enabled;
    unsigned stride;
};

struct Buffer_e87340
{
    unsigned count;
    unsigned capacity;
    void* data;
    Format_e87340* format;
    Allocator_e87340* allocator;
};

extern "C" Allocator_e87340* g_allocator_e87340;

void Functione87340(Buffer_e87340* buffer, unsigned count);  // compared: 0xe87340
