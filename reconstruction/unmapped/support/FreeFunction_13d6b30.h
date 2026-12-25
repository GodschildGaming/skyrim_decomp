// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d6b30, State13d6b30, Result13d6b30, Table13d6b30, g_allocator13d6b30, g_release13d6b30, data, reserved, size, buffer, slots, signal, table, mode, Query13d6b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_allocator13d6b30;
extern void (*g_release13d6b30)(void*);

struct Result13d6b30 {
    void* data;
    std::uint64_t reserved[2];
    std::size_t size;
    char buffer[512];

    inline ~Result13d6b30()
    {
        if (data && g_allocator13d6b30 && g_release13d6b30)
            g_release13d6b30(data);
    }
};

struct State13d6b30;
struct Table13d6b30 {
    void* slots[16];
    void (*signal)(State13d6b30*, std::uint64_t);
};

struct State13d6b30 {
    Table13d6b30* table;
    char reserved[936];
    unsigned mode;
    Result13d6b30 Query13d6b30();
};

void Function13d6b30(State13d6b30* state);
