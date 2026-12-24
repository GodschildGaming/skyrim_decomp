// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x296720 Function296720
// Adapted bodies: none.
#include "FreeFunction_296720.h"

// Register an entry in each applicable collection.
void Function296720(Registry296720* registry, Entry296720* entry)
{
    unsigned kind = entry->record->kind;
    if (eligible296720(static_cast<unsigned char>(kind))) {
        insert296720(registry->primary, entry);
    }
    if (auto* bucket = bucket296720(registry, kind)) {
        insert296720(bucket, entry);
    }
    if (kind == 29 && property296720(entry)) {
        insert296720(registry->special, entry);
    }
}
