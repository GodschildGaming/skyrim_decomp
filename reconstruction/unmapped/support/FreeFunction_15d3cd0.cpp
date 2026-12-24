// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d3cd0 Function15d3cd0
// Adapted bodies: none.
#include "FreeFunction_15d3cd0.h"

// Release table values and storage before disposing of the owner.
void Function15d3cd0()
{
    auto* entry = g_table_15d3cd0.entries;
    if (entry) {
        if (auto count = g_table_15d3cd0.count) {
            unsigned long long remaining = count;
            do {
                if (entry->value)
                    ReleaseValue_15d3cd0(entry->value);
                ++entry;
            } while (--remaining);
        }
        ClearStorage_15d3cd0(&g_table_15d3cd0);
        g_table_15d3cd0.count = 0;
    }

    if (auto* owner = g_owner_15d3cd0) {
        DestroyOwner_15d3cd0(owner);
        FreeOwner_15d3cd0(owner, 232);
    }
    g_owner_15d3cd0 = nullptr;
}
