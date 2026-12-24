// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139e460 Function139e460
// CI hash: 0x139e460 ?Function139e460@@YAXPEAURange_139e460@@@Z
// Adapted bodies: none.
#include "FreeFunction_139e460.h"

// Destroy the range and return its storage through the active release callback.
void Function139e460(Range_139e460* range)
{
    if (range) {
        range->~Range_139e460();
        if (g_active_139e460 && g_release_139e460)
            g_release_139e460(range);
    }
}
