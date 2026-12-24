// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128ff90 Function128ff90
// Adapted bodies: none.
#include "FreeFunction_128ff90.h"

// Query the resolved object or return 17 when it is absent.
unsigned Function128ff90(void* source)
{
    auto handle = Resolve128ff90(source);
    if (!handle)
        return 17;
    return Query128ff90(handle.get());
}
