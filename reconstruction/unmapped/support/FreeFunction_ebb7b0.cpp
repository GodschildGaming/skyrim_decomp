// 0xebb7b0 Functionebb7b0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_ebb7b0.h"

// Returns true if an entry in the global table matches targetKey.
bool Functionebb7b0(std::uint32_t targetKey) {
    std::uint32_t count = g_tableCount_ebb7b0;
    std::uint32_t found = 0xFFFFFFFFu;
    std::uint32_t i = 0;
    if (count != 0u) {
        do {
            TableEntry_ebb7b0* entry = (i < count) ? &g_tableEntries_ebb7b0[i] : nullptr;
            if (entry && entry->key40 == targetKey) {
                found = i;
                break;
            }
            ++i;
        } while (i < count);
    }
    return found != 0xFFFFFFFFu;
}
