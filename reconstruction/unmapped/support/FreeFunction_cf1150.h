// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf1150, Tablecf1150, Bucketcf1150, Entrycf1150, Keycf1150, CopyKeycf1150, prefix, rows, entries, capacity, count, key, value, id, first, second, third, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Keycf1150 {
    void* value;
};

struct Entrycf1150 {
    Keycf1150 key;
    unsigned id;
    unsigned char first, second, third;
    unsigned flags;
};

struct Bucketcf1150 {
    Entrycf1150* entries;
    std::size_t capacity;
    unsigned count;
};

struct Tablecf1150 {
    unsigned char prefix[0x60];
    Bucketcf1150* rows[];
};

void CopyKeycf1150(Keycf1150* destination, const Keycf1150* source);

bool Functioncf1150(const Tablecf1150* table, const Keycf1150* key, int row, int column, Entrycf1150* result);  // compared: 0xcf1150
