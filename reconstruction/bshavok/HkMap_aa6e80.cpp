// Source exposure: mixed (the pinned image listing; the merged hkBool header, whose declarations come from sibling projects).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa6e80 HkMap_aa6e80::OwnsEntries
// CI hash: 0xaa6e80 ?OwnsEntries@HkMap_aa6e80@@QEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "HkMap_aa6e80.h"

// guess: tells whether the map allocated its entries itself and has to free them.
hkBool HkMap_aa6e80::OwnsEntries() const
{
    return (countAndFlags & kNotOwned) == 0;
}
