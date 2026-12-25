// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14cd730 Function14cd730
// Adapted bodies: none.
#include "FreeFunction_14cd730.h"

// Shift a range of keys and corresponding values one slot to the right.
void Function14cd730(Table_14cd730* table, unsigned first, unsigned end)
{
    const unsigned count = end - first;
    if (count) {
        const auto keyBytes = count * sizeof(*table->keys);
        memmove_s(table->keys + first + 1, keyBytes, table->keys + first, keyBytes);
        const auto valueBytes = count * sizeof(*table->values);
        memmove_s(table->values + first + 1, valueBytes, table->values + first, valueBytes);
    }
}
