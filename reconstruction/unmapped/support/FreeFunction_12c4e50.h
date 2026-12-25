// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c4e50, Context12c4e50, Capture12c4e50, Request12c4e50, unknown, service, result, argument, callbacks, capture, storage, active, ready12c4e50, dispatch12c4e50, finish12c4e50, callbacks12c4e50: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Context12c4e50 {
    void* unknown;
    void* service;
};

struct Capture12c4e50 {
    int* result;
    void* argument;
};

struct Request12c4e50 {
    const void* callbacks;
    Capture12c4e50 capture;
    unsigned char storage[32];
    Request12c4e50* active;

    inline Request12c4e50(const void* table, const Capture12c4e50& args)
        : callbacks(table), capture(args), active(this) {}
};

extern "C" {
    extern const unsigned char callbacks12c4e50[];
    bool ready12c4e50(void*);
    void* dispatch12c4e50(Context12c4e50*, void*, Request12c4e50*);
    void finish12c4e50(void*);
}

int Function12c4e50(Context12c4e50* context, void* key, void* argument);
