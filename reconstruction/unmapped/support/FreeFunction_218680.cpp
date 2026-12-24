// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x218680 Function218680
// Adapted bodies: none.
#include "FreeFunction_218680.h"

// Return the value of the first matching entry, ignoring null keys.
void* Function218680(const Entry218680* entries, const void* key)
{
    if (key) {
        for (int index = 0; index < 42; ++index) {
            if (entries[index].key == key)
                return entries[index].value;
        }
    }
    return nullptr;
}
