// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f6c10 Function6f6c10
// CI hash: 0x6f6c10 ?Function6f6c10@@YAXPEAUOwner6f6c10@@H@Z
// Adapted bodies: none.
#include "FreeFunction_6f6c10.h"

// Cancel pending work and reset the active entry to its empty state.
void Function6f6c10(Owner6f6c10* owner, int index)
{
    if (owner->table && active6f6c10(&owner->table->entries[index])) {
        if (pending6f6c10(&owner->table->entries[index]))
            cancel6f6c10(&owner->table->entries[index]);
        release6f6c10(&owner->table->entries[index]);
        Entry6f6c10& entry = owner->table->entries[index];
        entry.id = empty6f6c10.id;
        entry.state = empty6f6c10.state;
        entry.value = empty6f6c10.value;
    }
}
