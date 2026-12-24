// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/weapons/hkpprojectilegun.cpp:498 resembles hkpGunProjectile::hkpGunProjectile (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba8710 hkpGunProjectile::hkpGunProjectile
// CI hash: 0xba8710 ??0hkpGunProjectile@@QEAA@PEAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "hkpGunProjectile_ba8710.h"

// Builds the object from its arguments.
hkpGunProjectile::hkpGunProjectile(void* a_arg1, hkReferencedObject* a_arg2) :
    unk18(false),
    unk20(a_arg2),
    unk28(0),
    unk30(a_arg1)
{
    a_arg2->addReference();
}
