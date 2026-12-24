// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133e500, Gate133e500, Guard133e500, Handler133e500, Request133e500, Lock133e500, Unlock133e500, Run133e500, gate, handler, started, lock, storage: GUESS(low)
#pragma once

#include <cstdint>

struct Gate133e500 {
    unsigned char storage[56];
};

void Lock133e500(Gate133e500*);
void Unlock133e500(Gate133e500*);

struct Guard133e500 {
    Gate133e500* lock;

    inline explicit Guard133e500(Gate133e500* gate) : lock(gate)
    {
        if (lock)
            Lock133e500(lock);
    }

    inline ~Guard133e500()
    {
        if (lock)
            Unlock133e500(lock);
    }
};

struct Handler133e500 {
    virtual std::uint64_t Run133e500(void*, void*) = 0;
};

struct Request133e500 {
    Handler133e500* handler;
    Gate133e500 gate;
    bool started;
};

std::uint64_t Function133e500(Request133e500* request, void* first, void* second);
