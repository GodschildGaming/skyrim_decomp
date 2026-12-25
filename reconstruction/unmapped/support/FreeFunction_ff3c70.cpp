// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff3c70 Functionff3c70
// CI hash: 0xff3c70 ?Functionff3c70@@YAXPEAUOwner_ff3c70@@PEAX@Z
// Adapted bodies: none.

#include "FreeFunction_ff3c70.h"

// Clear occupied slots and pass the reset table to the visitor.
void Functionff3c70(Owner_ff3c70* owner, void* visitor)
{
    if (auto entry = owner->table.entries) {
        unsigned remaining = owner->table.count;
        while (remaining) {
            --remaining;
            if (entry->link) {
                ClearValue_ff3c70(entry, &entry->value);
                entry->link = nullptr;
                ResetEntry_ff3c70(entry);
            }
            ++entry;
        }
    } else {
        owner->table.count = 0;
    }
    owner->table.available = owner->table.count;
    owner->table.cursor = owner->table.count;
    auto current = &owner->table;
    Visit_ff3c70(visitor, &current);
}
