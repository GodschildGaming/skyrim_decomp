// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x6db560 (reconstruction/skyrim_shared/forms/BGSRefAlias_6db560.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xfe0410 ScatterTable_fe0410::Find
// Adapted bodies: the compared body, from its twin 0x6db560 (reconstruction/skyrim_shared/forms/BGSRefAlias_6db560.cpp)
// CI hash: 0xfe0410 ?Find@ScatterTable_fe0410@@SAPEAXAEBQEBX@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ScatterTable_fe0410.h"

// Follows the chain of the key's slot; null when the key is not in the table.
void* ScatterTable_fe0410::Find(const void* const& a_key)
{
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    const ScatterTable_fe0410& table = g_table20cf730;
    if (table.entries) {
        const Entry_fe0410* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == a_key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return result;
}
