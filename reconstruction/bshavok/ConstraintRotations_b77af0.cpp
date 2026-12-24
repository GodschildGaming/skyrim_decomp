// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file names through the included hkMatrix3f_aab170.h).
// Code origin: stamped as a twin of 0xb65500 (bshavok/ConstraintTransforms_b65500, same change): source copied; the matrix is the one at offset 0x60.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb77af0 ConstraintRotations::Functionb77af0
// CI hash: 0xb77af0 ?Functionb77af0@ConstraintRotations@@QEBAXAEAVhkMatrix3f@@@Z
// Adapted bodies: the compared body, from its twin 0xb65500 (bshavok/ConstraintTransforms_b65500)
#include "ConstraintRotations_b77af0.h"

// Copies the second matrix to a_out.
void ConstraintRotations::Functionb77af0(hkMatrix3f& a_out) const
{
    a_out = secondRotation;
}
