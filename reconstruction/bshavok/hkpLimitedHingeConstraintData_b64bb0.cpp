// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb64bb0 hkpLimitedHingeConstraintData::IsValid
// CI hash: 0xb64bb0 ?IsValid@hkpLimitedHingeConstraintData@@UEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "hkpLimitedHingeConstraintData_b64bb0.h"

// Needs one of two flags (unnamed; probably two ways to solve it) and frames that are proper rotations; with a third flag
// (probably the motor) also a fourth.
hkBool hkpLimitedHingeConstraintData::IsValid() const
{
    if (!unkFA && !unkB2) {
        return false;
    }
    return transformA.IsOk(0.001f) && transformB.IsOk(0.001f) && (!unkC2 || unkE6);
}
