// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d0ea0 Function1d0ea0
// Adapted bodies: none.
#include "FreeFunction_1d0ea0.h"

// Populate an empty table from configured text and search for a matching entry.
bool Function1d0ea0(const char* key)
{
    if (!g_table_1d0ea0.count && std::strlen(g_text_1d0ea0)) {
// NOTE: The count reset is redundant for an empty table.
        if (g_table_1d0ea0.entries)
            g_table_1d0ea0.count = 0;
// NOTE: The loader receives result as an output parameter.
        unsigned result;
        Load_1d0ea0(g_text_1d0ea0, &result);
    }

    for (unsigned i = 0; i < g_table_1d0ea0.count; ++i) {
        auto entries = g_table_1d0ea0.entries;
        if (entries[i].Matches_1d0ea0(key))
            return true;
    }
    return false;
}
