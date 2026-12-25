// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf16d0, Childdf16d0, ChildMethodsdf16d0, destroy, methods, Resourcedf16d0, ResourceMethodsdf16d0, unknown, release, Objectdf16d0, resource, first, second, child, Heapdf16d0, HeapMethodsdf16d0, freeObject, g_heapdf16d0, g_deriveddf16d0, g_basedf16d0, Closedf16d0, Releasedf16d0, Cleanupdf16d0, FreeSizeddf16d0, object, flags: GUESS(low)
#pragma once

#include <cstddef>

struct Childdf16d0;
struct ChildMethodsdf16d0 {
    void (*destroy)(Childdf16d0*, unsigned);
};

struct Childdf16d0 {
    ChildMethodsdf16d0* methods;
};

struct Resourcedf16d0;
struct ResourceMethodsdf16d0 {
    void* unknown[8];
    void (*release)(Resourcedf16d0*);
};

struct Resourcedf16d0 {
    ResourceMethodsdf16d0* methods;
};

struct Objectdf16d0 {
    const void* methods;
    char unknown[16];
    Resourcedf16d0* resource;
    void* first;
    void* second;
    Childdf16d0* child;
};

struct Heapdf16d0;
struct HeapMethodsdf16d0 {
    void* unknown[12];
    void (*freeObject)(Heapdf16d0*, Objectdf16d0*);
};

struct Heapdf16d0 {
    HeapMethodsdf16d0* methods;
};

extern "C" Heapdf16d0* g_heapdf16d0;
extern "C" const void* const g_deriveddf16d0[];
extern "C" const void* const g_basedf16d0[];
extern "C" void Closedf16d0(Childdf16d0*);
extern "C" void Releasedf16d0(void*);
extern "C" void Cleanupdf16d0(Objectdf16d0*);
extern "C" void FreeSizeddf16d0(Objectdf16d0*, std::size_t);

Objectdf16d0* Functiondf16d0(Objectdf16d0* object, unsigned flags);
