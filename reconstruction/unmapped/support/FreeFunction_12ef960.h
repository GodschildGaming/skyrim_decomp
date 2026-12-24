// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ef960, Payload12ef960, data, Owner12ef960, Context12ef960, object, release, prefix, registry, g_allocate12ef960, Release12ef960, GetContext12ef960, Register12ef960: GUESS(low)
#pragma once

#include <cstddef>
#include <new>

struct Payload12ef960 {
    char data[0x23050];
    Payload12ef960(void*, void*, void*, void*);
};

struct Owner12ef960 {
    void* object;
    void (*release)(void*);

    inline ~Owner12ef960()
    {
        if (release)
            release(object);
    }
};

struct Context12ef960 {
    char prefix[0x1a70];
    void* registry;
};

extern "C" void* (*g_allocate12ef960)(std::size_t);
extern "C" void Release12ef960(void*);
Context12ef960* GetContext12ef960();
void Register12ef960(void*, void*, Owner12ef960*);

void* Function12ef960(void* result, void* a, void* b, void* c, void* d);
