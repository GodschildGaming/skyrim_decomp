// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e59a0 Function1e59a0
// Adapted bodies: none.
#include "FreeFunction_1e59a0.h"

// Look up a nonempty name while holding the shared table lock.
void* Function1e59a0(const char* const* name)
{
    void* result = nullptr;
    if (*name && **name && table1e59a0) {
        Guard1e59a0 guard(&lock1e59a0);
        lookup1e59a0(table1e59a0, *name, &result);
    }
    return result;
}
