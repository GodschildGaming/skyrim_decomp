// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1008ad0 Function1008ad0
// Adapted bodies: none
#include "FreeFunction_1008ad0.h"

// Returns the index of the first populated entry matching *a_key, or -1 if none match.
std::int32_t Function1008ad0(const Table_1008ad0* a_table, const std::uint64_t* a_key)
{
    for (std::uint32_t i = 0; i < 32u; ++i) {
        const Entry_1008ad0& entry = a_table->entries[i];
        if (entry.value18 && entry.key00 == *a_key) {
            return static_cast<std::int32_t>(i);
        }
    }
    return -1;
}
