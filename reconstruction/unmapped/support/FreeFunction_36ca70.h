// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function36ca70, Entry36ca70, storage, Pool36ca70, entries, count, unknown, allocator, Adapter36ca70, Adapter36ca70::Adapter36ca70, Adapter36ca70::~Adapter36ca70, dispatch, pool, g_base36ca70, g_pool36ca70, reserve36ca70, initialize36ca70: GUESS(low)
#pragma once

struct Entry36ca70
{
    unsigned char storage[40];
};

struct Pool36ca70
{
    Entry36ca70* entries;
    unsigned count;
    unsigned unknown;
    unsigned allocator;
};

extern "C" {
    extern const void* const g_base36ca70[];
    extern const void* const g_pool36ca70[];
}

struct Adapter36ca70
{
    const void* const* dispatch;
    Pool36ca70* pool;

    inline explicit Adapter36ca70(Pool36ca70* owner)
        : dispatch(g_pool36ca70), pool(owner) {}

    inline ~Adapter36ca70()
    {
        dispatch = g_base36ca70;
    }
};

unsigned reserve36ca70(unsigned*, Adapter36ca70*, unsigned, unsigned);
void initialize36ca70(Entry36ca70*, void*, float, unsigned, unsigned);

unsigned Function36ca70(Pool36ca70* pool, void* source, float weight, unsigned flags);
