// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ea0c0 Function5ea0c0
// Adapted bodies: none.
#include "FreeFunction_5ea0c0.h"

// Write the list length followed by its inline or heap-backed elements.
void Function5ea0c0(Object5ea0c0* source, void* output)
{
    auto* list = &source->list;
    unsigned count = list ? source->list.count : 0;
    WriteCount5ea0c0(output, count);
    for (unsigned i = 0; i < count; ++i) {
        auto** items = list->storage < 0 ? &list->single : list->items;
        WriteItem5ea0c0(output, items[i], 0);
    }
}
