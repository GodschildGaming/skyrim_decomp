// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138da80, Pair_138da80, Holder_138da80, first, second, table, values, g_baseTable_138da80, g_holderTable_138da80: GUESS(low)
#pragma once

struct Pair_138da80 {
    void* first;
    void* second;
};

struct Holder_138da80 {
    const void* table;
    Pair_138da80 values;
};

extern "C" const void* const g_baseTable_138da80[];
extern "C" const void* const g_holderTable_138da80[];

Holder_138da80* Function138da80(Holder_138da80* holder, Pair_138da80* source);  // compared: 0x138da80
