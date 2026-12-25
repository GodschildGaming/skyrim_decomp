// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xb65010 hkpRagdollConstraintData_b65010::~hkpRagdollConstraintData_b65010
// CI hash: 0xb65010 ??1hkpRagdollConstraintData_b65010@@UEAA@XZ
// Adapted bodies: none.
#include "hkpRagdollConstraintData_b65010.h"

// Releases the three objects that are set.
hkpRagdollConstraintData_b65010::~hkpRagdollConstraintData_b65010()
{
    for (int i = 0; i < kNumMotors; ++i) {
        if (motors[i]) {
            motors[i]->Release();
        }
    }
}
