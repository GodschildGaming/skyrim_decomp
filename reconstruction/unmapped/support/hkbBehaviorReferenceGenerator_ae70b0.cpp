// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers unmapped/support/BSBoneSwitchGeneratorBoneData_bb3990.h, unmapped/support/FreeFunction_aa77d0.h and bshavok/hkpSingleShapeContainer_b36f10.h, which draw on CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xae70b0 hkbBehaviorReferenceGenerator_ae70b0::~hkbBehaviorReferenceGenerator_ae70b0
// CI hash: 0xae70b0 ??1hkbBehaviorReferenceGenerator_ae70b0@@UEAA@XZ
// Adapted bodies: none.
#include "hkbBehaviorReferenceGenerator_ae70b0.h"

// Releases behavior when there is one and userData is zero. The two names release their texts in every case.
hkbBehaviorReferenceGenerator_ae70b0::~hkbBehaviorReferenceGenerator_ae70b0()
{
    if (behavior && !userData) {
        behavior->Release();
    }
}
