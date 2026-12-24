// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3b6a0, Resource_e3b6a0, references, Entry_e3b6a0, unknown, resource, List_e3b6a0, entries, count, Allocator_e3b6a0, Methods_e3b6a0, methods, release, g_allocator_e3b6a0, Destroy_e3b6a0: GUESS(low)
#pragma once

struct Resource_e3b6a0
{
    unsigned references;
};

struct Entry_e3b6a0
{
    unsigned char unknown[16];
    Resource_e3b6a0* resource;
};

struct List_e3b6a0
{
    Entry_e3b6a0* entries;
    unsigned long long count;
};

struct Allocator_e3b6a0;
struct Methods_e3b6a0
{
    void (*unknown[12])();
    void (*release)(Allocator_e3b6a0*, void*);
};

struct Allocator_e3b6a0
{
    Methods_e3b6a0* methods;
};

extern "C" Allocator_e3b6a0* g_allocator_e3b6a0;
extern "C" void Destroy_e3b6a0(Resource_e3b6a0*);

void Functione3b6a0(List_e3b6a0* list);
