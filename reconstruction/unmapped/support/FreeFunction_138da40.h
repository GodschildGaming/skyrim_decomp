// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138da40, Pair138da40, Holder138da40, table, pair, first, second, g_baseTable_138da40, g_derivedTable_138da40: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_baseTable_138da40[];
extern "C" const void* const g_derivedTable_138da40[];

struct Pair138da40 {
    void* first;
    void* second;
};

struct Holder138da40 {
    const void* const* table;
    Pair138da40 pair;
};

Holder138da40* Function138da40(Holder138da40* holder, Pair138da40* source);
