// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a1cb0 Function6a1cb0
// Adapted bodies: none.
#include "FreeFunction_6a1cb0.h"

// Populate a result from the resolved source and optionally apply the owner's position.
Result6a1cb0* Function6a1cb0(Owner6a1cb0* owner, Result6a1cb0* result, void* input, void*, unsigned flags)
{
    result->id = ~0u;
    result->active = false;
    result->state = 0;
    if (auto source = Resolve6a1cb0(input)) {
        Populate6a1cb0(Manager6a1cb0(), result, source->payload, flags);
        if (owner->methods->query(owner, 0) && !(flags & 2)) {
            Position6a1cb0(result, owner->x, owner->y, owner->z);
            Attach6a1cb0(result, owner->methods->getValue(owner));
        }
        Finish6a1cb0(result);
    }
    return result;
}
