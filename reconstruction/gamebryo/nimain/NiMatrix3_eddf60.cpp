// Source exposure: mixed (the pinned image listing; 2013 map and CrashLogger PDB names).
// Code origin: written after gamebryo/nimain/NiMatrix3_eddc30 (0xeddc30), which solves another turn order the same way; the matrix entries are this listing's own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none from outside this repository; the unit this one follows, NiMatrix3_eddc30, names the community and sibling bodies it resembles.
// 0xeddf60 NiMatrix3::ToEulerAnglesYZX
// CI hash: 0xeddf60 ?ToEulerAnglesYZX@NiMatrix3@@QEBA_NAEAM00@Z
#include "NiMatrix3_eddf60.h"

#include "unmapped/support/FreeFunction_ef2d40.h"

// Splits the rotation into turns about Y, Z and X. Returns false when Z is a quarter turn: Y and X then turn about the same line, so Y takes all of it and X is zero.
bool NiMatrix3::ToEulerAnglesYZX(float& a_y, float& a_z, float& a_x) const
{
    a_z = -ClampedAsin(entry[1][0]);

    float turn;
    if (a_z < kHalfPi) {
        if (a_z > -kHalfPi) {
            a_y = -Functionef2d40(-entry[2][0], entry[0][0]);
            a_x = -Functionef2d40(-entry[1][2], entry[1][1]);
            return true;
        }
        turn = Functionef2d40(entry[2][1], entry[2][2]);
    } else {
        turn = -Functionef2d40(entry[2][1], entry[2][2]);
    }

    a_x = 0.0f;
    a_y = turn;
    return false;
}
