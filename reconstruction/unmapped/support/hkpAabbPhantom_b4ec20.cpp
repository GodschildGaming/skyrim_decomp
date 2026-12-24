// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; bshavok/hkArray.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb4ec20 hkpAabbPhantom::Functionb4ec20
// Adapted bodies: none.
// CI hash: 0xb4ec20 ?Functionb4ec20@hkpAabbPhantom@@UEAA?AUhkBool@@PEBVhkpCollidable@@@Z
#include "hkpAabbPhantom_b4ec20.h"

// Returns true when a_entry is one of the entries of overlappingCollidables, false otherwise.
hkBool hkpAabbPhantom::Functionb4ec20(const hkpCollidable* a_entry)
{
    for (std::int32_t i = 0; i < overlappingCollidables._size; ++i) {
        if (overlappingCollidables._data[i] == a_entry) {
            return true;
        }
    }
    return false;
}
