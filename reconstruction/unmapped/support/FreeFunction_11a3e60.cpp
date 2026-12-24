// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a3e60 Function11a3e60
// Adapted bodies: none.
#include "FreeFunction_11a3e60.h"

// Release owned storage and unlink the entry before restoring its base table.
void Function11a3e60(Entry11a3e60* entry)
{
    entry->table = g_entryTable11a3e60;
    auto* storage = entry->storage;
    if (storage && entry->owns) {
        (*g_owner11a3e60)->release(g_owner11a3e60, storage->data);
        (*g_owner11a3e60)->release(g_owner11a3e60, storage);
    }
    if (entry->link.next != nullptr) {
        auto& link = entry->link;
        link.previous->next = link.next;
        link.next->previous = link.previous;
        link.previous = nullptr;
        link.next = nullptr;
    }
    entry->table = g_baseTable11a3e60;
}
