// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xccbb70 Functionccbb70
// Adapted bodies: none.
#include "FreeFunction_ccbb70.h"

// Look up a key under the lock and test whether its value is enabled.
bool Functionccbb70(Tableccbb70* table, unsigned key)
{
    Guardccbb70 guard(&g_lockccbb70);
    auto* value = table->findccbb70(key);
    return value && value->enabled;
}
