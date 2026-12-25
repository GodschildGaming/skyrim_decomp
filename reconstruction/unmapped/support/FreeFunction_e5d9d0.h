// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5d9d0, Streame5d9d0, Tablee5d9d0, Recorde5d9d0, table, unknown, read, first, second, tag, last: GUESS(low)
#pragma once

#include <cstdint>

struct Streame5d9d0;
struct Tablee5d9d0 {
    void* unknown[10];
    void (*read)(Streame5d9d0*, void*, unsigned);
};

struct Streame5d9d0 {
    Tablee5d9d0* table;
};

struct Recorde5d9d0 {
    std::uint64_t first;
    std::uint64_t second;
    unsigned char tag;
    std::uint64_t last;
};

void Functione5d9d0(Recorde5d9d0* record, Streame5d9d0* stream);
