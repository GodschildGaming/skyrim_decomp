// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x437e90 Function437e90
// Adapted bodies: none.
#include "FreeFunction_437e90.h"

// Dispatch a valid index to the corresponding range with a range-relative index.
unsigned Function437e90(Router_437e90* router, void* context, unsigned index)
{
    if (index < 176)
        return primary_437e90(router->target, context, index);
    if (index < 255)
        return secondary_437e90(router->target, context, index - 176);
    return 0;
}
