// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f5240, Resource11f5240, Entry11f5240, Handle11f5240, release, refs, unknown, key, resource, handle, assign: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

struct Resource11f5240 {
    virtual ~Resource11f5240();
    std::uint8_t unknown[0x20];
    long refs;
};

struct Handle11f5240 {
    Resource11f5240* resource = nullptr;

    static inline void release(Resource11f5240* object)
    {
// Atomically identify the final owner.
        if (object && _InterlockedExchangeAdd(&object->refs, -1) == 1)
            delete object;
    }

    void assign(Resource11f5240* incoming)
    {
        auto previous = resource;
        if (incoming != previous) {
            if (incoming)
// Retain before releasing previous ownership.
                _InterlockedIncrement(&incoming->refs);
            resource = incoming;
            release(previous);
        }
    }

    ~Handle11f5240() { release(resource); }
};

struct Entry11f5240 {
    unsigned key;
    Handle11f5240 handle;

    Entry11f5240(unsigned id, const Handle11f5240& source)
    {
        key = id;
        handle.assign(source.resource);
    }
};

Entry11f5240* Function11f5240(Entry11f5240* entry, unsigned key, Handle11f5240* source);
