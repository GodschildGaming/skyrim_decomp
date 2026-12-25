// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the destructor bodies follow the merged unit 0x7ecd20 (GrenadeProjectile_7ecd20), the deleting twin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7eba00 GrenadeProjectile::~GrenadeProjectile
// CI hash: 0x7eba00 ??1GrenadeProjectile@@UEAA@XZ
// Adapted bodies: GrenadeProjectile::~GrenadeProjectile and BGSDecalGroup::~BGSDecalGroup repeat the merged unit reconstruction/unmapped/support/GrenadeProjectile_7ecd20.cpp and its header.
#include "GrenadeProjectile_7eba00.h"

// Has the decal group submit its pending entries and empty its decal list, and then deletes the group.
GrenadeProjectile::~GrenadeProjectile()
{
    if (decalGroup) {
        decalGroup->Function2015f0();
    }
    if (decalGroup) {
        delete decalGroup;
    }
}
