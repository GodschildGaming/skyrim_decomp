// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13c8080, Block13c8080, Shared13c8080, Result13c8080, Allocate13c8080, Object13c8080, Release13c8080, unknown, count, data, owner, release: GUESS(low)
#pragma once

#include <new>

#include <intrin.h>

struct Block13c8080
{
    void* unknown;
    long count;
};

struct Shared13c8080
{
    void* data = nullptr;
    Block13c8080* owner = nullptr;

    ~Shared13c8080();
    Shared13c8080(const Shared13c8080& source)
    {
        if (source.owner) {
// Retain the shared owner across threads.
            _InterlockedIncrement(&source.owner->count);
        }
        data = source.data;
        owner = source.owner;
    }
};

struct Result13c8080
{
    ~Result13c8080();
    Result13c8080(void* object, void (*cleanup)(void*)) : data(object), release(cleanup) {}
    void* data;
    void (*release)(void*);
};

extern void* (*Allocate13c8080)(unsigned);
struct Object13c8080
{
    Object13c8080(Shared13c8080, void*, void*, void*);
    char unknown[0x23048];
};
void Release13c8080(void*);

Result13c8080 Function13c8080(const Shared13c8080& source,
                              void* const* a, void* const* b, void* context);
