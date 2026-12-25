// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc6c130 (unmapped/support/PairMapc6c130.cpp) with larger entries
// SPDX-License-Identifier: CC0-1.0
// 0xc67590 PairMapc67590::IsOk
// CI hash: 0xc67590 ?IsOk@PairMapc67590@@QEBA?AUhkBool@@XZ
// Adapted bodies: the compared body, the same as that of its twin 0xc6c130 (unmapped/support/PairMapc6c130.cpp)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "PairMapc67590_c67590.h"

// Probes for every stored key from the position of its hash; the answer is always true.
hkBool PairMapc67590::IsOk() const
{
    // Every stored key must be reachable by probing from its hash position.
    for (int i = 0; i <= hashMod; ++i) {
        if (PairKey::IsValid(entries[i].key)) {
            for (std::uint32_t probe = PairKey::Hash(entries[i].key, hashMod);
                 !PairKey::Equal(entries[probe].key, entries[i].key);
                 probe = (probe + 1) & hashMod) {
            }
        }
    }
    return true;
}
