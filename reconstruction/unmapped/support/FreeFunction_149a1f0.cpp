// 0x149a1f0 Function149a1f0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_149a1f0.h"

/// Acquire owner->lock, look up the current thread ID in owner's scatter table,
/// and return the matching entry's first 32-bit field (or 0 if not found).
std::uint32_t Function149a1f0(Owner_149a1f0* owner)
{
    // NOTE: original function does not check owner for null.
    LockGuard_149a1f0 guard(&owner->lock);

    std::uint32_t result = 0U;
    std::uint32_t tid = GetCurrentThreadId();
    EntryVal_149a1f0 val;
    if (owner->GetAt(tid, val)) {
        result = val.pair.first;
    }

    return result;
}
