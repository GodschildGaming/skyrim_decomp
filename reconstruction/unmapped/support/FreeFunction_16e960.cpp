// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16e960 Function16e960
// Adapted bodies: none.
#include "FreeFunction_16e960.h"

// Look up entry 28 and apply it while holding the recursive lock.
void Function16e960(Owner16e960* owner)
{
    Guard16e960 outer(&owner->lock);
    auto* entry = Lookup16e960(owner, 28);
    Guard16e960 inner(&owner->lock);
    Apply16e960(owner, entry, true);
}
