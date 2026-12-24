// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8d5500, Stream8d5500, Resource8d5500, Owner8d5500, Reader8d5500, State8d5500, Begin8d5500, Transfer8d5500, Finish8d5500, refs, object, prefix, resource, value, tail, Slots8d5500, slots, read, context: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Stream8d5500;
struct Resource8d5500 {
    virtual ~Resource8d5500();
    long refs;
};

struct Owner8d5500 {
    Resource8d5500* object;

    inline ~Owner8d5500()
    {
        auto* resource = object;
// Release the last shared reference.
        if (resource && _InterlockedExchangeAdd(&resource->refs, -1) == 1)
            delete resource;
    }
};

struct Reader8d5500 {
    explicit Reader8d5500(Stream8d5500*);
    ~Reader8d5500();
    struct Slots8d5500 {
        void* slots[12];
        void (*read)(Reader8d5500*, Owner8d5500*);
    };
    Slots8d5500* slots;
    Stream8d5500* context;
};

struct State8d5500 {
    unsigned char prefix[56];
    Resource8d5500* resource;
    void* value;
    void* tail;
};

void Begin8d5500(State8d5500*, Stream8d5500*);
void Transfer8d5500(Stream8d5500*, void*);
void Finish8d5500(void**, Stream8d5500*);

void Function8d5500(State8d5500* state, Stream8d5500* stream);
