// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc77ff0 PointerMap_c77ff0::FindKey
// CI hash: 0xc77ff0 ?FindKey@PointerMap_c77ff0@@QEBA_J_K@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "PointerMap_c77ff0.h"

// Returns the slot that holds the key, or the number of slots when the key is missing.
std::int64_t PointerMap_c77ff0::FindKey(std::uint64_t a_key) const
{
    if (hashMod > 0) {
        for (std::uint32_t i = Hash(a_key, hashMod); IsValid(entries[i].key); i = (i + 1) & hashMod) {
            if (entries[i].key == a_key) {
                return i;
            }
        }
    }
    return hashMod + 1;
}
