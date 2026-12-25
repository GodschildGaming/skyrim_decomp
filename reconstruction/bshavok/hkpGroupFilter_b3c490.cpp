// Source exposure: mixed (the pinned image listing and its run-time type information; through CollisionFilterLayout.h and hkBool.h, CommonLibSSE-NG declarations, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3c490 hkpGroupFilter::CanInfosCollide
// CI hash: 0xb3c490 ?CanInfosCollide@hkpGroupFilter@@QEBA?AUhkBool@@II@Z
// Adapted bodies: none.
#include "hkpGroupFilter_b3c490.h"

// Parts of the same numbered system collide unless one of them names the other as the part it must not meet.
// All other pairs follow the table of layers.
hkBool hkpGroupFilter::CanInfosCollide(std::uint32_t a_infoA, std::uint32_t a_infoB) const
{
    if (((a_infoA ^ a_infoB) & kSystemMask) == 0 && (a_infoA & kSystemMask) != 0) {
        if ((((a_infoB >> kSubSystemShift) ^ a_infoA) & kSubSystemMask) == 0) {
            return false;
        }
        if ((((a_infoA >> kSubSystemShift) ^ a_infoB) & kSubSystemMask) == 0) {
            return false;
        }
        return true;
    }
    return (layerMasks[a_infoA & kLayerMask] & (1u << (a_infoB & kLayerMask))) != 0;
}
