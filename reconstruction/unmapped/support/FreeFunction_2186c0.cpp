// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2186c0 Function2186c0
// Adapted bodies: none
#include "FreeFunction_2186c0.h"

// Returns true when a_key is non-null and matches any of the 42 entries in a_table->entries10.
bool Function2186c0(const Table_2186c0* a_table, const void* a_key)
{
    if (!a_key)
    {
        return false;
    }
    for (std::int64_t i = 0; i < 42; ++i)
    {
        if (a_table->entries10[i].key00 == a_key)
        {
            return true;
        }
    }
    return false;
}
