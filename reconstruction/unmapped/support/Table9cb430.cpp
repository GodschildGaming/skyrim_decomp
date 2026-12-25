// Source exposure: mixed (community declarations; names from the 2013 linker map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; a twin of 0x9b7790 (unmapped/support/Table9b7790): source copied, names and the shared value replaced; its lookup loop is adapted from 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9cb430 Table9cb430::Function9cb430
// CI hash: 0x9cb430 ?Function9cb430@Table9cb430@@QEBA_NAEBIAEAUPtr9cb430@@@Z
// Adapted bodies: Table9b7790::Function9b7790, reconstruction/unmapped/support/Table9b7790.cpp, and Reset from its header, MIT; the lookup loop there is adapted from HashMap1fdad0::GetAt
#include "Table9cb430.h"

// Looks a_key up in a chained scatter table. When it is there, a_out shares its value and the result is true.
bool Table9cb430::Function9cb430(const std::uint32_t& a_key, Ptr9cb430& a_out) const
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
