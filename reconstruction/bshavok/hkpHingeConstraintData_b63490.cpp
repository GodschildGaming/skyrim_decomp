// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb63490 hkpHingeConstraintData::IsValid
// CI hash: 0xb63490 ?IsValid@hkpHingeConstraintData@@UEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "hkpHingeConstraintData_b63490.h"

// Needs one of two flags (unnamed; probably two ways to solve it), and frames that are proper rotations.
hkBool hkpHingeConstraintData::IsValid() const
{
    if (!unkC6 && !unkB2) {
        return false;
    }
    return transformA.IsOk(0.001f) && transformB.IsOk(0.001f);
}
