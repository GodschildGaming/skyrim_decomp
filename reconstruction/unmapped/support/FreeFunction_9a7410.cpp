// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a7410 Function9a7410
// Adapted bodies: none.
#include "FreeFunction_9a7410.h"

// Refresh the current record and preserve its path across the lookup.
void Function9a7410()
{
    Prepare9a7410(g_first9a7410);
    Reset9a7410(g_second9a7410);
    const char* source = Current9a7410()->path;
    auto* record = Current9a7410();
    if (source) {
        if (source != record->path)
            g_copy9a7410(record->path, sizeof(record->path), source);
    } else {
        record->path[0] = 0;
    }
    if (record->table->begin(record, true)) {
        record->table->update(record);
        record->table->finish(record);
    }
}
