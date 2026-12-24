// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; bshavok/hkArray.h, CommonLibSSE-NG declarations; the twin unit reconstruction/unmapped/support/hkpAabbPhantom_b4ec20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4ec20 (unmapped/support/hkpAabbPhantom_b4ec20): source copied; the class name comes from the image's type information, the list member's name from CrashLogger's PDB, and the member's offset changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb62990 hkpSimpleShapePhantom::Functionb62990
// Adapted bodies: the body, from repository unit 0xb4ec20.
// CI hash: 0xb62990 ?Functionb62990@hkpSimpleShapePhantom@@UEAA?AUhkBool@@PEBVhkpCollidable@@@Z
#include "hkpSimpleShapePhantom_b62990.h"

// Returns true when a_entry is one of the entries of collisionDetails, false otherwise.
hkBool hkpSimpleShapePhantom::Functionb62990(const hkpCollidable* a_entry)
{
    for (std::int32_t i = 0; i < collisionDetails._size; ++i) {
        if (collisionDetails._data[i] == a_entry) {
            return true;
        }
    }
    return false;
}
