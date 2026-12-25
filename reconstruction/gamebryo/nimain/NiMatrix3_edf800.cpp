// Source exposure: mixed (the pinned image listing; 2013 map and CrashLogger PDB names).
// Code origin: written after gamebryo/nimain/NiMatrix3_eddc30 (0xeddc30), which solves another turn order the same way; the matrix entries are this listing's own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none from outside this repository; the unit this one follows, NiMatrix3_eddc30, names the community and sibling bodies it resembles.
// 0xedf800 NiMatrix3::ToEulerAnglesZXY
// CI hash: 0xedf800 ?ToEulerAnglesZXY@NiMatrix3@@QEBA_NAEAM00@Z
#include "NiMatrix3_edf800.h"

#include "unmapped/support/FreeFunction_ef2d40.h"

// Splits the rotation into turns about Z, X and Y. Returns false when X is a quarter turn: Z and Y then turn about the same line, so Z takes all of it and Y is zero.
bool NiMatrix3::ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const
{
    a_x = -ClampedAsin(entry[2][1]);

    float turn;
    if (a_x < kHalfPi) {
        if (a_x > -kHalfPi) {
            a_z = -Functionef2d40(-entry[0][1], entry[1][1]);
            a_y = -Functionef2d40(-entry[2][0], entry[2][2]);
            return true;
        }
        turn = Functionef2d40(entry[0][2], entry[0][0]);
    } else {
        turn = -Functionef2d40(entry[0][2], entry[0][0]);
    }

    a_y = 0.0f;
    a_z = turn;
    return false;
}
