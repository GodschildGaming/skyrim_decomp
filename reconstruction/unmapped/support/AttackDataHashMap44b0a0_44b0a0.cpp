// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and sibling sources through the included headers).
// Code origin: adapted from the merged unit unmapped/support/Map7c82f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x44b0a0 AttackDataHashMap44b0a0::Find
// CI hash: 0x44b0a0 ?Find@AttackDataHashMap44b0a0@@QEBA_NAEBQEBXAEAV?$NiPointer@VNiRefObject@@@@@Z
// Adapted bodies: the compared body, from its twin 0x7c82f0 (reconstruction/unmapped/support/Map7c82f0.cpp)
#include "AttackDataHashMap44b0a0_44b0a0.h"

// Follows the chain of the key's bucket and shares the value of the entry that has the key.
bool AttackDataHashMap44b0a0::Find(const void* const& a_key, NiPointer<NiRefObject>& a_out) const
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    ShareInto(a_out, entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
