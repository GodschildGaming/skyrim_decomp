// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7bc30, Entry_d7bc30, Table_d7bc30, Allocator_d7bc30, Methods_d7bc30, state, unknown, kind, value, mask, entries, slots, release, methods, g_allocator_d7bc30, Release_d7bc30: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_d7bc30 {
    std::int64_t state;
    std::uint64_t unknown;
    int kind;
    void* value;
};

struct Table_d7bc30 {
    std::uint64_t unknown;
    std::uint64_t mask;
    Entry_d7bc30 entries[1];
};

struct Allocator_d7bc30;
struct Methods_d7bc30 {
    void (*slots[12])();
    void (*release)(Allocator_d7bc30*, Table_d7bc30*);
};

struct Allocator_d7bc30 {
    Methods_d7bc30* methods;
};

extern "C" Allocator_d7bc30* g_allocator_d7bc30;
extern "C" void Release_d7bc30(void*);

void Functiond7bc30(Table_d7bc30** table);
