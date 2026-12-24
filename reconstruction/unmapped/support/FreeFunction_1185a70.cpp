// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1185a70 Function1185a70
// Adapted bodies: none.
#include "FreeFunction_1185a70.h"

// Try the preferred entry first and clear the current result after each miss.
void* Function1185a70(Search_1185a70* search, void* key, void* context)
{
    if (search->preferred != SIZE_MAX) {
        if (auto* found = TryEntry_1185a70(search, search->preferred, key, context))
            return found;
        search->current = nullptr;
    }

    for (std::size_t i = 0; i < search->count; ++i) {
        if (i == search->preferred)
            continue;
        if (auto* found = TryEntry_1185a70(search, i, key, context))
            return found;
        search->current = nullptr;
    }
    return nullptr;
}
