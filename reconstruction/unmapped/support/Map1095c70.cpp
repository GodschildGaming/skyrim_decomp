// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: written from the pinned image listing after the merged unit 0x7c82f0 (unmapped/support/Map7c82f0), with the shared types of these maps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1095c70 Map1095c70::Find
// CI hash: 0x1095c70 ?Find@Map1095c70@@QEBA_NAEBQEBXAEAUObj1095a30@@@Z
// Adapted bodies: Map7c82f0::Find, reconstruction/unmapped/support/Map7c82f0.cpp, MIT; its loop is that of UIntMap3df830::Find, reconstruction/bssystem/UIntMap3df830_3df830.cpp, CC0-1.0.
// Names as labelled in the header.
#include "Map1095c70.h"

// Looks a key up in a chained scatter table and shares its value with a_out; returns whether the key was there.
bool Map1095c70::Find(const void* const& a_key, Obj1095a30& a_out) const
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    ShareInto1095c70(a_out, entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
