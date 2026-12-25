// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3bc110 Function3bc110
// Adapted bodies: none
#include "FreeFunction_3bc110.h"

// Returns true when entry->enabled is nonzero or entry->kind equals 7.
bool Function3bc110(const Entry3bc110* entry)
{
    // NOTE: original function does not check entry for null.
    if (entry->enabled != 0) {
        return true;
    }
    if (entry->kind == 7) {
        return true;
    }
    return false;
}
