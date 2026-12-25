// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xad4160 Ownerad4160::Functionad4160
// CI hash: 0xad4160 ?Functionad4160@Ownerad4160@@QEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "Ownerad4160_ad4160.h"

// Returns true when one of the first count entries has both unk20 and unk2C set, and false
// otherwise.
hkBool Ownerad4160::Functionad4160() const
{
    hkBool result = false;
    const std::int32_t size = count;
    for (std::int32_t i = 0; i < size && !result; ++i) {
        result = entries[i].unk20 && entries[i].unk2C;
    }
    return result;
}
