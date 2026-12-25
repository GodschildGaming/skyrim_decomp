// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione157e0, Objecte157e0, table, unknown, owner, buffer, Allocatore157e0, Methodse157e0, slots, release, g_tablee157e0, g_allocatore157e0, Cleare157e0, Drope157e0, DestroyBasee157e0, FreeSizede157e0: GUESS(low)
#pragma once

#include <cstddef>

struct Objecte157e0 {
    const void* table;
    void* unknown;
    void* owner;
    void* buffer;
};

struct Allocatore157e0;
struct Methodse157e0 {
    void (*slots[12])();
    void (*release)(Allocatore157e0*, void*);
};

struct Allocatore157e0 {
    const Methodse157e0* table;
};

extern const void* const g_tablee157e0[];
extern Allocatore157e0* g_allocatore157e0;
void Cleare157e0(Objecte157e0*);
void Drope157e0(void*);
void DestroyBasee157e0(Objecte157e0*);
void FreeSizede157e0(void*, std::size_t);

Objecte157e0* Functione157e0(Objecte157e0* object, unsigned flags);
