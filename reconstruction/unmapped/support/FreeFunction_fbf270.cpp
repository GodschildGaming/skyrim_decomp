// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfbf270 Functionfbf270
// Adapted bodies: none.
#include "FreeFunction_fbf270.h"

// Initialize both vectors from the shared defaults and clear the link.
Statefbf270* Functionfbf270(Statefbf270* state)
{
    Initializefbf270(state, &g_typefbf270, 0x1964);
    state->table = g_tablefbf270;
    state->first.x = g_defaultfbf270.x;
    state->first.y = g_defaultfbf270.y;
    state->first.z = g_defaultfbf270.z;
    state->second.x = g_defaultfbf270.x;
    state->second.y = g_defaultfbf270.y;
    state->second.z = g_defaultfbf270.z;
    state->link = nullptr;
    return state;
}
