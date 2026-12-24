// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fee70 Function5fee70
// Adapted bodies: none.

#include "FreeFunction_5fee70.h"

// Destroy the first entry with this key and close the gap in the registry.
void Function5fee70(void* key)
{
    auto& registry = RegistryData5fee70;
    for (unsigned i = 0; i < registry.count; ++i) {
// NOTE: The key lookup assumes populated slots before the destruction guard.
        if (registry.entries[i]->key == key) {
            auto entry = registry.entries[i];
            if (entry) {
                Destroy5fee70(entry, 1);
            }
            auto data = registry.entries;
            if (registry.count == 1) {
                if (data) {
                    registry.count = 0;
                }
            } else {
                Shift5fee70(&registry.count, data, i, i + 1,
                    registry.count - i - 1, sizeof(entry));
                --registry.count;
            }
            return;
        }
    }
}
