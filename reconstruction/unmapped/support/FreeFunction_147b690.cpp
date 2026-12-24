// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147b690 Function147b690
// CI hash: 0x147b690 ?Function147b690@@YAXPEAUOwner_147b690@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_147b690.h"

// Prepare an idle owner and submit a temporary buffer to its destination.
void Function147b690(Owner_147b690* owner, void* context, void* input)
{
    if (!owner->busy.load(std::memory_order_relaxed)) {
        owner->table->prepare(owner, context, input);
        Temp_147b690 temp(input);
        Submit_147b690(&owner->destination->queue, &temp);
        temp.Release_147b690();
    }
}
