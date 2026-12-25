// 0x931870 Function931870
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_931870.h"

// Checks whether the pointer value at keyPtr appears in either the primary or secondary entry array.
bool Function931870(const EntryTable_931870* table, const void* const* keyPtr) {
    std::int32_t foundPrimary = -1;
    for (std::uint32_t i = 0u; i < table->primaryCount20 && foundPrimary == -1; ++i) {
        if (table->primary10[i].key00 == *keyPtr) {
            foundPrimary = static_cast<std::int32_t>(i);
        }
    }
    if (foundPrimary != -1) {
        return true;
    }

    std::int32_t foundSecondary = -1;
    for (std::uint32_t i = 0u; i < table->secondaryCount38 && foundSecondary == -1; ++i) {
        if (table->secondary28[i] == *keyPtr) {
            foundSecondary = static_cast<std::int32_t>(i);
        }
    }
    if (foundSecondary != -1) {
        return true;
    }
    return false;
}
