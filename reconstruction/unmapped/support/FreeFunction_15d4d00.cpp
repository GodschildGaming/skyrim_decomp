// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d4d00 Function15d4d00
// Adapted bodies: none.
#include "FreeFunction_15d4d00.h"

// Remove and release a registered pointer, then clear the caller's slot.
void Function15d4d00(void** slot)
{
    void* value = *slot;
    if (value) {
        for (unsigned i = 0; i < g_entries_15d4d00.size(); ++i) {
            if (g_entries_15d4d00[i] == value) {
                g_entries_15d4d00.erase(g_entries_15d4d00.begin() + i);
                release_15d4d00(value);
                break;
            }
        }
    }
    *slot = nullptr;
}
