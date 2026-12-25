// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; the merged units 0x533200 and 0x55b740).
// Code origin: the lookup follows the merged twin 0x533200 (skyrim_shared/quest/BGSStoryEventManager_533200); the class, the layout and the surrounding steps are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e2fd0 PathingNumericIDVisitor::Func1_14047F500
// CI hash: 0x4e2fd0 ?Func1_14047F500@PathingNumericIDVisitor@@UEAAXAEAI@Z
// Adapted bodies: the lookup in the compared body, from its twin 0x533200 (skyrim_shared/quest/BGSStoryEventManager_533200.cpp).
#include "PathingNumericIDVisitor_4e2fd0.h"

// Replaces the id by the one the map gives for it; an id that is not in the map stays as it is.
void PathingNumericIDVisitor::Func1_14047F500(std::uint32_t& a_id)
{
    std::uint32_t        newID = a_id;
    const IDMap4e2fd0* map = idMap;
    std::uint32_t        hash;
    HashKeyce2570(&hash, newID);
    if (map->entries) {
        const IDEntry4e2fd0* entry = &map->entries[hash & (map->capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == a_id) {
                    newID = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != map->sentinel);
        }
    }
    a_id = newID;
}
