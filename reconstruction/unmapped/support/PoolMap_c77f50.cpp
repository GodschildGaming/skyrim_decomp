// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc77f50 PoolMap_c77f50::FindKey
// CI hash: 0xc77f50 ?FindKey@PoolMap_c77f50@@QEBA_JI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "PoolMap_c77f50.h"

// Returns the slot that holds the key, or the number of slots when the key is missing.
std::int64_t PoolMap_c77f50::FindKey(std::uint32_t a_key) const
{
    if (hashMod > 0) {
        for (std::uint32_t i = Hash(a_key, hashMod); IsValid(entries[i].key); i = (i + 1) & hashMod) {
            if (IsEqual(entries[i].key, a_key)) {
                return i;
            }
        }
    }
    return hashMod + 1;
}
