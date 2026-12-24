// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0xabf440 (same change); the class and its key type differ.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc6be90 HandleIntMapNext_c6be90::GetNext
// CI hash: 0xc6be90 ?GetNext@HandleIntMapNext_c6be90@@QEBA_J_J@Z
// Adapted bodies: the compared body, from its twin 0xabf440 (bshavok/CachedStringMap_abf440), same change.
#include "HandleIntMapNext_c6be90.h"

// Returns the index of the next used entry after a_index, or the table size when there is none.
std::int64_t HandleIntMapNext_c6be90::GetNext(std::int64_t a_index) const
{
    int index = static_cast<int>(a_index) + 1;
    for (; index <= hashMask; ++index) {
        if (entries[index].key.object != kFreeEntry) {
            break;
        }
    }
    return index;
}
