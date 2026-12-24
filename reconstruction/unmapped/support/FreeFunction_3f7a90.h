// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3f7a90, Entry_3f7a90, table, count, next, context, key, values, flags, g_table_3f7a90, g_pool_3f7a90, g_status_3f7a90, init_3f7a90, allocate_3f7a90, operator new: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

extern "C" {
    extern const void* g_table_3f7a90[];
    extern char g_pool_3f7a90[];
    extern int g_status_3f7a90;
    void init_3f7a90(void*, int*);
    void* allocate_3f7a90(void*, unsigned, unsigned, bool);
}

struct alignas(16) Entry_3f7a90 {
    const void* table;
    unsigned count;
    Entry_3f7a90* next;
    void* context;
    unsigned key;
    alignas(16) float values[8];
    unsigned flags;

    static void* operator new(std::size_t size)
    {
        if (g_status_3f7a90 != 2) {
            init_3f7a90(g_pool_3f7a90, &g_status_3f7a90);
        }
        return allocate_3f7a90(g_pool_3f7a90, size, alignof(Entry_3f7a90), true);
    }

    Entry_3f7a90(unsigned id, void* data)
        : context(data), key(id)
    {
        count = 0;
        next = nullptr;
        table = g_table_3f7a90;
        flags = 0;
// Both value groups start at zero.
        auto zero = _mm_setzero_ps();
// Initialize the first four components.
        _mm_storeu_ps(values, zero);
// Initialize the remaining four components.
        _mm_storeu_ps(values + 4, zero);
    }
};

Entry_3f7a90* Function3f7a90(void*, const unsigned* key, void* context);
