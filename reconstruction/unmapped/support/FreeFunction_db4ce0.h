// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb4ce0, Objectdb4ce0, Factorydb4ce0, Contextdb4ce0, Pooldb4ce0, PoolOpsdb4ce0, Partdb4ce0, PartOpsdb4ce0, ops, create, bind, pool, context, part, link, state, Constructdb4ce0, Initdb4ce0, Lookupdb4ce0, g_opsdb4ce0, g_partOpsdb4ce0, unknown00, unknown08: GUESS(low)
#pragma once

#include <cstddef>

struct Objectdb4ce0;
struct Pooldb4ce0;
struct Partdb4ce0;
struct Contextdb4ce0;

struct PoolOpsdb4ce0 {
    void* unknown00[10];
    Objectdb4ce0* (*create)(Pooldb4ce0*, std::size_t, unsigned);
};

struct Pooldb4ce0 {
    PoolOpsdb4ce0* ops;
};

struct Contextdb4ce0 {
    void* unknown00[164];
    Pooldb4ce0* pool;
};

struct Factorydb4ce0 {
    void* unknown00[30];
    Contextdb4ce0* context;
};

struct PartOpsdb4ce0 {
    void* unknown00[13];
    void (*bind)(Partdb4ce0*, Contextdb4ce0**, void*);
};

struct Partdb4ce0 {
    PartOpsdb4ce0* ops;
    void* unknown08[8];
};

struct Objectdb4ce0 {
    void* ops;
    void* unknown08[3];
    Partdb4ce0 part;
    void* link;
    void* state;
};

extern unsigned char g_opsdb4ce0[];
extern PartOpsdb4ce0 g_partOpsdb4ce0;
void Constructdb4ce0(Objectdb4ce0* object, Factorydb4ce0* factory);
void Initdb4ce0(void** state);
void* Lookupdb4ce0(Contextdb4ce0* context, unsigned index);

Objectdb4ce0* Functiondb4ce0(void*, Factorydb4ce0* factory);
