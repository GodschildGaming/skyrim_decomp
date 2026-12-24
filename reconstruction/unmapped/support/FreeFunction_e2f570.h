// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2f570, Table_e2f570, entries, Compare_e2f570: GUESS(low)
#pragma once

#include <cstddef>

struct Table_e2f570 {
    void** entries;
};

using Compare_e2f570 = int (*)(void*, float);

std::ptrdiff_t Functione2f570(Table_e2f570* table, std::ptrdiff_t first, std::ptrdiff_t last, const float* key, Compare_e2f570 before);
