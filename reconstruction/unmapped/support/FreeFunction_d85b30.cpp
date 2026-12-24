// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd85b30 Functiond85b30
// Adapted bodies: none.

#include "FreeFunction_d85b30.h"

// Look up a temporary key and return the stored value or zero on a miss.
extern "C" unsigned Functiond85b30(Ownerd85b30* owner, void* source)
{
    Keyd85b30 key;
    initialized85b30(&key);
    filld85b30(source, &key);
    auto index = findd85b30(&owner->table, &key);
    auto* entry = index >= 0 ? owner->table.entries + (index + 1) : nullptr;
    auto* payload = entry ? &entry->payload : nullptr;
    unsigned result = payload ? payload->value : 0;
    key.release();
    return result;
}
