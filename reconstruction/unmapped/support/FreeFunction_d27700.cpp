// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd27700 Functiond27700
// Adapted bodies: none.
#include "FreeFunction_d27700.h"

// Locate the value field, preparing the key's name for an indirect lookup.
void** Functiond27700(Table_d27700* table, Key_d27700* key, bool direct)
{
    if (direct) {
        auto pair = table->at(Lookup_d27700(table, key));
        return pair ? &pair->value : nullptr;
    }
    auto lookupKey = key;
    if (!key->name->cache) {
        Prepare_d27700(key->name);
    }
    auto pair = table->at(Find_d27700(table, &lookupKey));
    return pair ? &pair->value : nullptr;
}
