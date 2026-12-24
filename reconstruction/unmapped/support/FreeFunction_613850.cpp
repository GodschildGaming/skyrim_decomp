// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x613850 Function613850
// Adapted bodies: none.
#include "FreeFunction_613850.h"

// Remove the keyed entry under the lock and free its data on success.
bool Function613850(Owner613850* owner, unsigned key)
{
    Guard613850 guard(&owner->lock);
    Result613850 result;
    result.size = 0;
    result.data = nullptr;
    bool removed = Remove613850(owner, &key, &result);
    if (removed) {
        Allocation613850 allocation{result};
    }
    return removed;
}
