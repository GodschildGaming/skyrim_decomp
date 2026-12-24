// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1396630 Function1396630
// Adapted bodies: none.
#include "FreeFunction_1396630.h"

// Keep the current state alive while checking its active flag.
bool Function1396630(Owner_1396630* owner)
{
    auto state = std::atomic_load(&owner->state);
    return state && state->active.load(std::memory_order_relaxed);
}
