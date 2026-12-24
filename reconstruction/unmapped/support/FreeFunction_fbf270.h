// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfbf270, Statefbf270, table, reserved, first, second, link, Vectorfbf270, x, y, z, Initializefbf270, g_typefbf270, g_tablefbf270, g_defaultfbf270: GUESS(low)
#pragma once

#include <cstdint>

struct Vectorfbf270 {
    float x, y, z;
};

struct Statefbf270 {
    const void* table;
    std::uint8_t reserved[40];
    Vectorfbf270 first;
    Vectorfbf270 second;
    void* link;
};

extern "C" void Initializefbf270(Statefbf270*, const void*, unsigned);
extern "C" const unsigned g_typefbf270;
extern "C" const void* const g_tablefbf270[];
extern "C" Vectorfbf270 g_defaultfbf270;

Statefbf270* Functionfbf270(Statefbf270* state);
