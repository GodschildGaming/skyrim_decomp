// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x499a90 TESPackage::Function499a90
// Adapted bodies: none
#include "TESPackage_499a90.h"

// Returns the name of the package's type, or an empty text when the type is outside the table.
const char* TESPackage::Function499a90() const
{
    const std::int8_t type = packData.packType;
    if (type >= 0 && type < kPackageTypeCount499a90) {
        return g_packageTypeNames20b2a50[type];
    }
    return g_emptyString;
}
