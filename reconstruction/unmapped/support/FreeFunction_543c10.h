// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource543c10, Handle543c10, Provider543c10, UnknownFirst543c10, UnknownSecond543c10, Acquire543c10, Context543c10, Request543c10, Process543c10, Function543c10, references, resource, unknown, state, first, second, destination, success: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource543c10 {
    virtual ~Resource543c10() = default;
    long references;
};

struct Handle543c10 {
    Resource543c10* resource = nullptr;

    ~Handle543c10()
    {
        auto* current = resource;
        if (current) {
// Release only the final shared reference.
            if (_InterlockedExchangeAdd(&current->references, -1) == 1)
                delete current;
        }
    }
};

struct Provider543c10 {
    virtual void UnknownFirst543c10() = 0;
    virtual void UnknownSecond543c10() = 0;
    virtual bool Acquire543c10(Handle543c10*) = 0;
};

struct Context543c10 {
    void* unknown;
    void* state;
};

struct Request543c10 {
    void** state;
    void* first;
    void* second;
    void* destination;
    bool success;
};

void Process543c10(Resource543c10*, Request543c10*);

bool Function543c10(Context543c10* context, Provider543c10* provider, void* destination, void* first, void* second);
