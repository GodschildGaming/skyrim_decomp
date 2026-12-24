// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function134d7d0, Block134d7d0, Part134d7d0, g_allocate134d7d0, Init134d7d0, Setup134d7d0, prefix, part, entries, unknown, tail: GUESS(low)
#pragma once

#include <cstddef>

#include <cstring>

struct Part134d7d0 {
    unsigned char unknown[0x5a8];
};

struct Block134d7d0 {
    unsigned char prefix[0xed0];
    Part134d7d0 part;
    void* entries[4];
    unsigned char unknown[0x2b38 - 0x1498];
    void* tail;
};

extern Block134d7d0* (*g_allocate134d7d0)(std::size_t);
void Init134d7d0(Block134d7d0*);
void Setup134d7d0(Part134d7d0*);

Block134d7d0* Function134d7d0();
