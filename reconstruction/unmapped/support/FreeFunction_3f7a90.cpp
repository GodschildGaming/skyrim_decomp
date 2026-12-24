// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f7a90 Function3f7a90
// Adapted bodies: none.
#include "FreeFunction_3f7a90.h"

// Allocate an aligned entry for the supplied key and context.
Entry_3f7a90* Function3f7a90(void*, const unsigned* key, void* context)
{
    return new Entry_3f7a90(*key, context);
}
