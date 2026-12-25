// Source exposure: mixed (CommonLibSSE-NG declarations and the executable's RTTI through the included headers; the pinned image listing).
// Code origin: adapted from the matched 0x3f2930 (reconstruction/skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3937d0 FindMovementType3937d0
// CI hash: 0x3937d0 ?FindMovementType3937d0@@YAPEAVBGSMovementType@@AEBQEBX@Z
// Adapted bodies: the compared body, from its twin 0x3f2930 (reconstruction/skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp)
#include "FreeFunction_3937d0.h"

// Walks the bucket chain of the name's pooled pointer in the movement type registry.
BGSMovementType* FindMovementType3937d0(const void* const& a_name)
{
    BGSMovementType* result = nullptr;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_name);
    // The merged registry type declares no fields; this is the table layout the lookup reads.
    const PtrTable3f2930& table = reinterpret_cast<const PtrTable3f2930&>(g_movementTypes209a290);
    if (table.entries) {
        const PtrTableEntry3f2930* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            const void* const key = a_name;
            const PtrTableEntry3f2930* const sentinel = table.sentinel;
            bool found = false;
            do {
                if (entry->key == key) {
                    result = static_cast<BGSMovementType*>(entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return result;
}
