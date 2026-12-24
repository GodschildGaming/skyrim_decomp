// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shareddb30a0, unknown, references, Partdb30a0, ops, storage, Objectdb30a0, primary, prefix, secondary, state, shared, part, Pooldb30a0, PoolOpsdb30a0, release, g_primarydb30a0, g_secondarydb30a0, g_partdb30a0, g_pooldb30a0, ClearPartdb30a0, DestroyShareddb30a0, ClearBasedb30a0, object, FreeSizeddb30a0, size, Functiondb30a0, flags: GUESS(low)
#pragma once

struct Shareddb30a0 {
    unsigned char unknown[16];
    unsigned references;
};

struct Partdb30a0 {
    const void* ops;
    unsigned char storage[56];
};

struct Objectdb30a0 {
    const void* primary;
    unsigned char prefix[24];
    const void* secondary;
    unsigned char state[64];
    Shareddb30a0* shared;
    Partdb30a0 part;
};

struct Pooldb30a0;
struct PoolOpsdb30a0 {
    void* unknown[12];
    void (*release)(Pooldb30a0*, Objectdb30a0*);
};

struct Pooldb30a0 {
    PoolOpsdb30a0* ops;
};

extern const void* const g_primarydb30a0[];
extern const void* const g_secondarydb30a0[];
extern const void* const g_partdb30a0[];
extern Pooldb30a0* g_pooldb30a0;
void ClearPartdb30a0(Partdb30a0* part);
void DestroyShareddb30a0(Shareddb30a0* shared);
void ClearBasedb30a0(Objectdb30a0* object);
void FreeSizeddb30a0(Objectdb30a0* object, unsigned size);

Objectdb30a0* Functiondb30a0(Objectdb30a0* object, unsigned flags);
