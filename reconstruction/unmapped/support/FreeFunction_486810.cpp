// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x486810 Function486810
// Adapted bodies: none.
#include "FreeFunction_486810.h"

// Detach the old item and release its resource when resetting the target.
void Function486810(State486810* state, void* target)
{
    auto* item = state->item;
    if (item) {
        auto* key = item->table->key(item);
        if (auto* owner = FindOwner486810(Registry486810(), key))
            owner->table->detach(owner, item);
    }

    state->target = target;
    state->item = nullptr;
    Release486810(&state->resource);
    state->active = false;
}
