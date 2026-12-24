// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_100ff30, Heap_100ff30, Init_100ff30, Allocate_100ff30, Object_100ff30, unknown, slot, a, b, c, d, e, f, tail, size, operator new, Service_100ff30, Methods_100ff30, prefix, attach, methods, ServiceInstance_100ff30, Function100ff30, first, second: GUESS(low)
#pragma once

#include <cstddef>

extern "C" int State_100ff30;
extern "C" char Heap_100ff30[];
extern "C" void Init_100ff30(void*, int*);
extern "C" void* Allocate_100ff30(void*, std::size_t, unsigned, bool);

struct Object_100ff30
{
    void* unknown;
    void* slot;
    void* a;
    void* b;
    void* c;
    void* d;
    void* e;
    void* f;
    char tail[64];

    Object_100ff30() : a(), b(), c(), d(), e(), f() {}

    static void* operator new(std::size_t size)
    {
        if (State_100ff30 != 2)
            Init_100ff30(Heap_100ff30, &State_100ff30);
        return Allocate_100ff30(Heap_100ff30, size, 0, false);
    }
};

struct Service_100ff30;
struct Methods_100ff30
{
    void* prefix[15];
    void (*attach)(Service_100ff30*, void*, void*, unsigned, void**);
};

struct Service_100ff30
{
    Methods_100ff30* methods;
};

extern "C" Service_100ff30* ServiceInstance_100ff30;

Object_100ff30* Function100ff30(void*, void* first, void* second, void*);
