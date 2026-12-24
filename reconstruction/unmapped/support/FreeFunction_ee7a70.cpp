// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xee7a70 Functionee7a70
// Adapted bodies: none.
#include "FreeFunction_ee7a70.h"

// Return the first index of a non-null key or -1 if absent.
int Functionee7a70(const Table_ee7a70* table, void* const& key)
{
    if (key) {
        for (unsigned index = 0; index < table->count; ++index) {
            if (key == table->entries[index]) {
                return static_cast<int>(index);
            }
        }
    }
    return -1;
}
