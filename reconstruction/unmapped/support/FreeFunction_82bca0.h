// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function82bca0, Entry82bca0, Table82bca0, Hash82bca0, key, value, next, capacity, sentinel, entries, unknown00, unknown10, unknown20, Lookup82bca0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry82bca0 {
    std::uint64_t key;
    unsigned value;
    Entry82bca0* next;
};

struct Table82bca0 {
    unsigned char unknown00[12];
    unsigned capacity;
    unsigned char unknown10[8];
    Entry82bca0* sentinel;
    unsigned char unknown20[8];
    Entry82bca0* entries;
};

extern "C" void Hash82bca0(unsigned& result, std::uint64_t key);

unsigned Function82bca0(const Table82bca0* table, std::uint64_t key);
