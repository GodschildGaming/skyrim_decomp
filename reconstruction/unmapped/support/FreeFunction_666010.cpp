// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x666010 Function666010
// CI hash: 0x666010 ?Function666010@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_666010.h"

// Update activity flags and clear pending work when the state changes.
void Function666010()
{
    if (!available666010(service666010))
        active666010 = 0;

    auto* state = current666010;
    if (waiting666010 && !busy666010(state)) {
        waiting666010 = 0;
        auto* updated = current666010;
        updated->inactive = true;
        updated->pending = nullptr;
    }
    if (!active666010 && ready666010(state)) {
        active666010 = 1;
        state->inactive = false;
        state->pending = nullptr;
    }
}
