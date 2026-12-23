// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0c380 Functione0c380
// Adapted bodies: none.
#include "FreeFunction_e0c380.h"

// Allocate an entry, register its index and attach it to the owner.
void Functione0c380(Owner_e0c380* owner)
{
    auto& arena = owner->pool->arena;
    Entry_e0c380* entry;
    if (arena.remaining >= sizeof(Entry_e0c380)) {
        entry = arena.next++;
        arena.remaining -= sizeof(Entry_e0c380);
    } else {
        entry = reserve_e0c380(&arena, sizeof(Entry_e0c380));
    }
    entry->type = g_type_e0c380;
    initialize_e0c380(entry, owner);
    record_e0c380(owner->table, g_key_e0c380, entry->index);
    attach_e0c380(owner, entry);
}
