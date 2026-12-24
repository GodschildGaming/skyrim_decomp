// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3bd30, Entryd3bd30, flags, marked, unknown, Entriesd3bd30, entries, size, pending, Removed3bd30, reserved: GUESS(low)
#pragma once

#include <cstdint>

struct Entryd3bd30 {
    std::uint8_t unknown[0x96];
    std::uint16_t flags;

    bool marked(unsigned bit) const
    {
        return (flags >> bit) & 1;
    }
};

struct Entriesd3bd30 {
    Entryd3bd30** entries;
    std::uint64_t size;
    std::uint64_t reserved;
    std::uint64_t pending;
};

extern bool Removed3bd30(Entriesd3bd30*, std::uint64_t);

void Functiond3bd30(Entriesd3bd30* list);
