// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129bd70 Function129bd70
// Adapted bodies: none.
#include "FreeFunction_129bd70.h"

// Copy the first entry matching both the current key and context kind.
bool Function129bd70(void*, void* output)
{
    for (unsigned i = 0; i < 12; ++i) {
        if (g_entries129bd70[i].key == currentKey129bd70() &&
            g_entries129bd70[i].kind == g_context129bd70->kind) {
            copyEntry129bd70(output, &g_entries129bd70[i]);
            return true;
        }
    }
    return false;
}
