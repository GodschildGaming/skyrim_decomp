// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60a060 Function60a060
// Adapted bodies: none.
#include "FreeFunction_60a060.h"

// Find the first matching name and return the corresponding entry.
Entry60a060* Function60a060(Table60a060* table, const char* name)
{
    for (unsigned i = 0; i < table->count; ++i) {
        if (!compare60a060(table->primary[i]->name, name))
            return table->primary[i];
    }
// NOTE: Both searches use primary names, even when returning a secondary entry.
    for (unsigned i = 0; i < table->secondaryCount; ++i) {
        if (!compare60a060(table->primary[i]->name, name))
            return table->secondary[i];
    }
    return nullptr;
}
