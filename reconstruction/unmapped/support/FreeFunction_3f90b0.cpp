// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f90b0 Function3f90b0
// Adapted bodies: none.
#include "FreeFunction_3f90b0.h"

// Reset and update the target state under its owner's optional lock.
void Function3f90b0(Source3f90b0* source)
{
    if (!source->provider)
        return;
    auto target = source->provider->methods->get(source->provider);
    if (!target)
        return;
    Guard3f90b0 guard{target->state->owner};
    Reset3f90b0(target->state, 0);
    Update3f90b0(target->state, scale3f90b0);
}
