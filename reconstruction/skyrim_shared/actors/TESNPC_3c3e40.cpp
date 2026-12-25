// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: adapted from the matched 0x3f2930 (reconstruction/skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c3e40 TESNPC::IsListed3c3e40
// CI hash: 0x3c3e40 ?IsListed3c3e40@TESNPC@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x3f2930 (reconstruction/skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp)
#include "TESNPC_3c3e40.h"

// Walks the bucket chain of this object's pointer until it is met.
bool TESNPC::IsListed3c3e40() const
{
    const void* key = this;
    std::uint32_t hash;
    HashKeyce25f0(&hash, key);
    bool listed = false;
    // The merged declaration gives the global no fields; this is the table layout the lookup reads.
    const PtrTable3f2930& table = reinterpret_cast<const PtrTable3f2930&>(StaticData209c960);
    if (table.entries) {
        const PtrTableEntry3f2930* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            const PtrTableEntry3f2930* const sentinel = table.sentinel;
            bool found = false;
            do {
                if (entry->key == key) {
                    listed = true;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return listed;
}
