// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1343ba0 Function1343ba0
// Adapted bodies: none
#include "FreeFunction_1343ba0.h"

#include <intrin.h>

// Atomically sets flag20C to 1 and invokes Dispatch50 if the prior value was 0.
void Function1343ba0(Owner1343ba0* a_self)
{
    // Atomic exchange prevents Dispatch50 from running more than once concurrently.
    if (_InterlockedExchange(&a_self->flag20C, 1L) == 0L) {
        a_self->Dispatch50();
    }
}
