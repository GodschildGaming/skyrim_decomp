// Source exposure: mixed (the pinned image listing; the merged hkBool header, whose declarations come from sibling projects).
// Code origin: adapted from this author's own unit for 0xaa6e80 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac5d60 HkMap_ac5d60::OwnsEntries
// CI hash: 0xac5d60 ?OwnsEntries@HkMap_ac5d60@@QEBA?AUhkBool@@XZ
// Adapted bodies: the compared body, from its twin 0xaa6e80 (bshavok/HkMap_aa6e80), same change.
#include "HkMap_ac5d60.h"

// guess: tells whether the map allocated its entries itself and has to free them.
hkBool HkMap_ac5d60::OwnsEntries() const
{
    return (countAndFlags & kNotOwned) == 0;
}
