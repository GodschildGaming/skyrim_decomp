// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12900b0 Function12900b0
// Adapted bodies: none.
#include "FreeFunction_12900b0.h"

// Query the shared item while holding a reference, returning zero if absent.
unsigned Function12900b0(void* source)
{
    auto item = lookup12900b0(source);
    if (!item)
        return 0;
    return query12900b0(item.get());
}
