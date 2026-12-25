// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x12035d0 (reconstruction/bssystem/UIntMap12035d0_12035d0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1203560 UIntSet1203560::Contains
// CI hash: 0x1203560 ?Contains@UIntSet1203560@@QEBA_NI@Z
// Adapted bodies: the compared body, from its twin 0x12035d0 (reconstruction/bssystem/UIntMap12035d0_12035d0.cpp)
#include "UIntSet1203560.h"

// True when the key is in the table.
bool UIntSet1203560::Contains(std::uint32_t a_key) const
{
    std::uint32_t hash;
    HashKeyce2570(&hash, a_key);
    bool found = false;
    if (entries) {
        const UIntMapEntry12035d0* entry = &entries[hash & (capacity - 1)];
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
