// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14cd730, Table_14cd730, keys, values: GUESS(low)
#pragma once

#include <cstring>

struct Table_14cd730 {
    unsigned keys[10];
    void* values[10];
};

void Function14cd730(Table_14cd730* table, unsigned first, unsigned end);  // compared: 0x14cd730
