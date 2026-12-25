// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x3df830 (reconstruction/bssystem/UIntMap3df830_3df830.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x613cc0 UIntPairMap613cc0::Find
// CI hash: 0x613cc0 ?Find@UIntPairMap613cc0@@QEBA_NAEBIPEAUPairValue613cc0@@@Z
// Adapted bodies: the compared body, from its twin 0x3df830 (reconstruction/bssystem/UIntMap3df830_3df830.cpp)
#include "UIntPairMap613cc0.h"

// Walks the chain of the key's slot until the key or the end mark comes up.
bool UIntPairMap613cc0::Find(const std::uint32_t& a_key, PairValue613cc0* a_valueOut) const
{
    std::uint32_t hash;
    HashKeyce2570(&hash, a_key);
    bool found = false;
    if (entries) {
        const UIntPairMapEntry613cc0* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            const std::uint32_t wanted = a_key;
            do {
                if (entry->key == wanted) {
                    *a_valueOut = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
