// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x600540 Function600540
// Adapted bodies: none.

#include "FreeFunction_600540.h"

// Resolve an unset identifier and signal a nondefault result.
void Function600540()
{
    if (g_id600540 != -1 || !g_service600540->enabled || !Check600540(g_service600540, &g_key600540))
        return;

    Handle600540 handle{nullptr};
    if (Lookup600540(g_service600540, g_key600540, &handle)) {
        Assign600540(&g_id600540, handle.value, 0);
        if (g_id600540 != g_default600540)
            Notify600540();
    }
}
