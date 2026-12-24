// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e5910 Function1e5910
// Adapted bodies: none.
#include "FreeFunction_1e5910.h"

// Look up a nonempty name under the table lock and return its associated value.
void* Function1e5910(const char* const* name)
{
    void* result = nullptr;
    if (*name && **name && g_table1e5910) {
        Guard1e5910 guard(&g_lock1e5910);
        lookup1e5910(g_table1e5910, *name, &result);
    }
    return result;
}
