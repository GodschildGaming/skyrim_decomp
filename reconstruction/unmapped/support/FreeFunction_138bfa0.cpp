// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138bfa0 Function138bfa0
// CI hash: 0x138bfa0 ?Function138bfa0@@YAPEAUEntry138bfa0@@PEAUTable138bfa0@@PEBUKey138bfa0@@@Z
// Adapted bodies: none.
#include "FreeFunction_138bfa0.h"

// Find the first entry whose ordered key is at least the requested pair.
Entry138bfa0* Function138bfa0(Table138bfa0* table, const Key138bfa0* key)
{
    auto* last = table->data138bfa0 != table->sentinel138bfa0 ? table->data138bfa0 + table->count138bfa0 :
        table->local138bfa0 + table->count138bfa0;
    auto* first = table->begin138bfa0();
    auto remaining = last - first;
    while (remaining > 0) {
        auto half = remaining >> 1;
        auto* mid = first + half;
        if (mid->primary138bfa0 < key->primary138bfa0 ||
            (!(key->primary138bfa0 < mid->primary138bfa0) && mid->secondary138bfa0 < key->secondary138bfa0)) {
            first = mid + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
