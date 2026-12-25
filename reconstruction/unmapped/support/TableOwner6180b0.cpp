// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x533200 (reconstruction/skyrim_shared/quest/BGSStoryEventManager_533200.cpp) with the table of UIntMap12035d0_12035d0.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x6180b0 TableOwner6180b0::GetValue
// CI hash: 0x6180b0 ?GetValue@TableOwner6180b0@@QEBAII@Z
// Adapted bodies: the compared body, from its twin 0x533200 (reconstruction/skyrim_shared/quest/BGSStoryEventManager_533200.cpp)
#include "TableOwner6180b0.h"

// Returns the value the table has for the key, or zero.
std::uint32_t TableOwner6180b0::GetValue(std::uint32_t a_key) const
{
    std::uint32_t hash;
    HashKeyce2570(&hash, a_key);
    if (table.entries) {
        const UIntMapEntry12035d0* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    return entry->value;
                }
                entry = entry->next;
            } while (entry != table.sentinel);
        }
    }
    return 0;
}
