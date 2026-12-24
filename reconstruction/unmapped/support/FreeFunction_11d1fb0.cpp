// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d1fb0 Function11d1fb0
// CI hash: 0x11d1fb0 ?Function11d1fb0@@YA_NPEBUEntry11d1fb0@@@Z
// Adapted bodies: none.
#include "FreeFunction_11d1fb0.h"

// Check for a supported kind with a nonempty detail record.
bool Function11d1fb0(const Entry11d1fb0* entry)
{
    return ((entry->kind >= 1 && entry->kind <= 8) || entry->kind == 13) &&
           entry->detail && entry->detail->count != 0;
}
