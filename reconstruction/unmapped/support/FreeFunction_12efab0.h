// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12efab0, Resource12efab0, Owner12efab0, Context12efab0, unknown, registry, resource, release, allocate12efab0, create12efab0, destroy12efab0, context12efab0, register12efab0: GUESS(low)
#pragma once

#include <cstddef>

struct Resource12efab0;

struct Owner12efab0
{
    Resource12efab0* resource;
    void (*release)(Resource12efab0*);

    ~Owner12efab0()
    {
        if (release)
            release(resource);
    }
};

struct Context12efab0
{
    char unknown[0x1A70];
    void* registry;
};

extern "C" {
    extern void* (*allocate12efab0)(std::size_t);
    Resource12efab0* create12efab0(void*, void*, void*, void*, void*, bool);
    void destroy12efab0(Resource12efab0*);
}
Context12efab0* context12efab0();
void register12efab0(void*, void*, Owner12efab0*);

void* Function12efab0(void* output, void* source, void* options, void* data, void* extra);
