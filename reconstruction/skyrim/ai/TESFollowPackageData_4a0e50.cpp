// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the distance comparison has no unordered-result check, which matches only under the fast floating-point recipe.
// 0x4a0e50 TESFollowPackageData::Compare
// Adapted bodies: none
#include "TESFollowPackageData_4a0e50.h"

// Returns true when a_package is not follow data or its distance differs from this one. Otherwise, when this data
// has a location, returns the result of comparing it with the other location; without one, returns whether the
// other data has a location.
bool TESFollowPackageData::Compare(TESPackageData* a_package)
{
    const TESFollowPackageData* const other = dynamic_cast<TESFollowPackageData*>(a_package);
    if (!other || distance != other->distance) {
        return true;
    }
    if (location) {
        if (location->Function4a39f0(other->location)) {
            return true;
        }
    } else if (other->location) {
        return true;
    }
    return false;
}
