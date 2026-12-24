// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128fd20 Function128fd20
// Adapted bodies: none.
#include "FreeFunction_128fd20.h"

// Query the shared item while holding a reference and return zero if absent.
unsigned Function128fd20(void* context)
{
    auto item = Lookup128fd20(context);
    return !item ? 0 : Query128fd20(item.get());
}
