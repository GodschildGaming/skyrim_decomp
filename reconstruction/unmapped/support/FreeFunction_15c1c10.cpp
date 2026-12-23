// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c1c10 Function15c1c10
// Adapted bodies: none.
#include "FreeFunction_15c1c10.h"

// Give the optional callback temporary storage for its results.
void Function15c1c10(unsigned id)
{
    std::vector<void*> entries;
    if (g_collect15c1c10)
        g_collect15c1c10(id, &entries);
}
