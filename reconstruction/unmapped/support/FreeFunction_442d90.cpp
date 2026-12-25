// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x442d90 Function442d90
// Adapted bodies: none.
#include "FreeFunction_442d90.h"

// Returns the index of the first entry in g_table442d90 matching a_value, or 5 if none matches.
std::uint32_t Function442d90(std::uint32_t a_value)
{
    std::uint32_t index = 0u;
    const Entry442d90* entry = g_table442d90;
    do {
        if (entry->value00 == a_value) {
            return index;
        }
        ++index;
        ++entry;
    } while (index < 5u);
    return index;
}
