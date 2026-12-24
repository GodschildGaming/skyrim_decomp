// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2f570 Functione2f570
// Adapted bodies: none.
#include "FreeFunction_e2f570.h"

// Find the first entry in the range that does not precede the key.
std::ptrdiff_t Functione2f570(Table_e2f570* table, std::ptrdiff_t first, std::ptrdiff_t last, const float* key, Compare_e2f570 before)
{
    auto count = last - first;
    while (count > 0) {
        const auto half = count >> 1;
        const auto middle = first + half;
        if (before(table->entries[middle], *key)) {
            first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
