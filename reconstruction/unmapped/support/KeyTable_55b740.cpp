// Source exposure: mixed (the pinned image listing; the merged unit 0x533200).
// Code origin: Stamped as a twin of 0x533200 (skyrim_shared/quest/BGSStoryEventManager_533200): statement order copied; the layout, the entry type and the result are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55b740 KeyTable_55b740::Contains
// CI hash: 0x55b740 ?Contains@KeyTable_55b740@@QEBA_NI@Z
// Adapted bodies: the compared body, from its twin 0x533200 (skyrim_shared/quest/BGSStoryEventManager_533200.cpp).
#include "KeyTable_55b740.h"

// Says whether an entry with the key is in the table.
bool KeyTable_55b740::Contains(std::uint32_t a_key) const
{
    std::uint32_t hash;
    HashKeyce2570(&hash, a_key);
    bool found = false;
    if (entries) {
        const KeyEntry_55b740* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
