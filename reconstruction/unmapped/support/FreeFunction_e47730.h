// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione47730, Ownere47730, Resourcee47730, Poole47730, PoolOpse47730, g_poole47730, destroye47730, releasee47730, closee47730, drope47730, refs, ops, reserved, freeBlock, prefix, handle, gap, stream, middle, first, tail, second: GUESS(low)
#pragma once

struct Resourcee47730 {
    unsigned refs;
};

struct Poole47730;
struct PoolOpse47730 {
    void* reserved[12];
    void (*freeBlock)(Poole47730*, void*);
};
struct Poole47730 {
    PoolOpse47730* ops;
};

extern "C" {
extern Poole47730* g_poole47730;
void destroye47730(Resourcee47730*);
void releasee47730(void*);
void closee47730(void*);
}

struct Ownere47730 {
    char prefix[8];
    void* handle;
    char gap[0x18];
    void* stream;
    char middle[0x40];
    Resourcee47730* first;
    char tail[0x38];
    Resourcee47730* second;
};

static inline void drope47730(Resourcee47730* resource)
{
    if (resource && --resource->refs == 0) {
        destroye47730(resource);
        g_poole47730->ops->freeBlock(g_poole47730, resource);
    }
}

void Functione47730(Ownere47730* owner);
