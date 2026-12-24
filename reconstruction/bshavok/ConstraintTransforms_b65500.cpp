// Source exposure: mixed (the pinned image listing; Fallout 4 symbol-file names through the included hkMatrix3f_aab170.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb65500 ConstraintTransforms::Functionb65500
// CI hash: 0xb65500 ?Functionb65500@ConstraintTransforms@@QEBAXAEAVhkMatrix3f@@@Z
// Adapted bodies: none
#include "ConstraintTransforms_b65500.h"

// Copies the first matrix to a_out.
void ConstraintTransforms::Functionb65500(hkMatrix3f& a_out) const
{
    a_out = firstRotation;
}
