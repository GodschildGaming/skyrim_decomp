// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from bshavok/hkArray.h, bshavok/hkReferencedObject.h, bshavok/hkpWorld_b5a190.h and unmapped/support/Ownerb7eff0_b7eff0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb597b0 hkpWorld_b597b0::FindWorldExtension
// Adapted bodies: none.
// CI hash: 0xb597b0 ?FindWorldExtension@hkpWorld_b597b0@@QEBAPEAVhkpWorldExtension@@H@Z
#include "hkpWorld_b597b0.h"

// Returns the first of the world's extensions whose id is a_id, or null when there is none.
hkpWorldExtension* hkpWorld_b597b0::FindWorldExtension(std::int32_t a_id) const
{
    for (std::int32_t i = 0; i < worldExtensions._size; ++i) {
        hkpWorldExtension* extension = worldExtensions._data[i];
        if (extension->id == a_id) {
            return extension;
        }
    }
    return nullptr;
}
