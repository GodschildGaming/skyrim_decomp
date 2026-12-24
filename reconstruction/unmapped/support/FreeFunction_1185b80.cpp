// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1185b80 Function1185b80
// Adapted bodies: none.
#include "FreeFunction_1185b80.h"

// Find the containing range or return the number of entries.
std::uint64_t Function1185b80(const Table1185b80* table, std::uint64_t key)
{
    std::uint64_t first = 0;
    std::int64_t remaining = table->count;
    while (remaining > 0) {
        auto half = remaining >> 1;
        auto mid = first + half;
        if (table->entries[mid].start < key) {
            first = mid + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }

    if (first && key >= table->entries[first - 1].start &&
        key < table->entries[first - 1].start + table->width)
        return first - 1;
    if (first < table->count && key >= table->entries[first].start &&
        key < table->entries[first].start + table->width)
        return first;
    return table->count;
}
