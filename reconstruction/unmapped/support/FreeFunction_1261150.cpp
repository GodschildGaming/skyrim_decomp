// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1261150 Function1261150
// Adapted bodies: none.
#include "FreeFunction_1261150.h"

// Reset the scalar settings and strings, then release any stored entries.
void Function1261150(Settings_1261150* settings)
{
    settings->first = 1;
    settings->second = 100;
    settings->limit = -1;
    settings->flags = -1;
    Assign_1261150(&settings->title, g_empty_1261150, 0);
    Assign_1261150(&settings->description, g_empty_1261150, 0);

    auto& items = settings->items;
    auto* entry = items.data;
    if (entry) {
        if (items.count) {
            std::uint64_t remaining = items.count;
            do {
                Release_1261150(entry++);
            } while (--remaining);
        }
        Clear_1261150(&items);
        items.count = 0;
    }
}
