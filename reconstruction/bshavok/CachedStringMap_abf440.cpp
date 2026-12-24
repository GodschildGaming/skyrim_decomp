// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabf440 CachedStringMap_abf440::GetNext
// CI hash: 0xabf440 ?GetNext@CachedStringMap_abf440@@QEBA_J_J@Z
// Adapted bodies: none.
#include "CachedStringMap_abf440.h"

// Returns the index of the next used entry after a_index, or the table size when there is none.
std::int64_t CachedStringMap_abf440::GetNext(std::int64_t a_index) const
{
    int index = static_cast<int>(a_index) + 1;
    for (; index <= hashMask; ++index) {
        if (entries[index].hash != kFreeEntry) {
            break;
        }
    }
    return index;
}
