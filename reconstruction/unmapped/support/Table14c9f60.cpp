// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing after the merged 0x9cb510 (unmapped/support/Table9cb510): source copied, names and the shared value replaced; the lookup loop goes back to 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c9f60 Table14c9f60::Function14c9f60
// Adapted bodies: Table9cb510::Function9cb510, reconstruction/unmapped/support/Table9cb510.cpp, and Ptr9cb510::Reset from its header, MIT. Changes: the names and the shared value.
#include "Table14c9f60.h"

// Looks a_key up in a chained scatter table. Returns whether it is there; if so, a_out now shares its value.
bool Table14c9f60::Function14c9f60(const std::uint32_t& a_key, Ptr14c9f60& a_out) const
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
