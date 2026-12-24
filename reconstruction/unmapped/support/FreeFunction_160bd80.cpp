// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160bd80 Function160bd80
// Adapted bodies: none.
#include "FreeFunction_160bd80.h"

// Return the last entry’s text or the fallback when status is set.
const char* Function160bd80(const Stack160bd80* stack)
{
    if (stack->status == 0) {
        const auto count = stack->end - stack->begin;
        const auto& name = stack->begin[count - 1]->name;
        if (name.capacity >= sizeof(name.text.local))
            return name.text.heap;
        return name.text.local;
    }
    return g_fallback160bd80;
}
