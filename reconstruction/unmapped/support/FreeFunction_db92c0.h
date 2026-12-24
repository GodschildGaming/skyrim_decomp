// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb92c0, Objectdb92c0, Allocatordb92c0, Contextdb92c0, Listenerdb92c0, AllocOpsdb92c0, Requestdb92c0, ListenerOpsdb92c0, ObjectOpsdb92c0, g_objectOpsdb92c0, g_listenerOpsdb92c0, Initializedb92c0, Lookupdb92c0, unknown, ops, reserve, allocator, context, attach, listener, state: GUESS(low)
#pragma once

#include <cstddef>

struct Objectdb92c0;
struct Allocatordb92c0;
struct Contextdb92c0;
struct Listenerdb92c0;

struct AllocOpsdb92c0 {
    void* unknown[10];
    Objectdb92c0* (*reserve)(Allocatordb92c0*, std::size_t, unsigned);
};

struct Allocatordb92c0 {
    const AllocOpsdb92c0* ops;
};

struct Contextdb92c0 {
    char unknown[0x520];
    Allocatordb92c0* allocator;
};

struct Requestdb92c0 {
    char unknown[0xf0];
    Contextdb92c0* context;
};

struct ListenerOpsdb92c0 {
    void* unknown[13];
    void (*attach)(Listenerdb92c0*, Contextdb92c0**, void*);
};

struct Listenerdb92c0 {
    const ListenerOpsdb92c0* ops;
};

struct ObjectOpsdb92c0;
struct Objectdb92c0 {
    const ObjectOpsdb92c0* ops;
    char unknown[24];
    Listenerdb92c0 listener;
    char state[64];
};

extern const ObjectOpsdb92c0 g_objectOpsdb92c0;
extern const ListenerOpsdb92c0 g_listenerOpsdb92c0;
void Initializedb92c0(Objectdb92c0* object, Requestdb92c0* request);
void* Lookupdb92c0(Contextdb92c0* context, unsigned id);

Objectdb92c0* Functiondb92c0(void*, Requestdb92c0* request);
