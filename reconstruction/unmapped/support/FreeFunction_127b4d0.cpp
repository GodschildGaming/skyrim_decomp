// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127b4d0 Function127b4d0
// Adapted bodies: none
#include "FreeFunction_127b4d0.h"

// Returns g_state127b4d0->value0A when g_state127b4d0 is non-null, or 0 otherwise.
std::uint8_t Function127b4d0()
{
    if (g_state127b4d0) {
        return g_state127b4d0->value0A;
    }
    return 0u;
}
