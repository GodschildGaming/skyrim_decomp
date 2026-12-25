// Source exposure: mixed (the pinned image listing; 2013 map and CrashLogger PDB names; community and FNV sibling sources, read only after the body was written).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none known. The origin check reports NiMatrix3::ToEulerAnglesXYZ as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:37 (MIT), which powerof3/CommonLibSSE@654e55f src/RE/N/NiMatrix3.cpp:52 (GPL-3.0) carries too; the body was written from the pinned image listing before those files were read, and nothing was adapted from them. The MIT line above is there because this file names that source; the header, which does not, is CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.cpp:573 resembles NiMatrix3::ToEulerAnglesXYZ (read only after the body was written from the pinned image listing; nothing was adapted from it; CC0-1.0).
// 0xeddc30 NiMatrix3::ToEulerAnglesXYZ
// CI hash: 0xeddc30 ?ToEulerAnglesXYZ@NiMatrix3@@QEBA_NAEAM00@Z
#include "NiMatrix3_eddc30.h"

#include "unmapped/support/FreeFunction_ef2d40.h"

// Splits the rotation into turns about X, Y and Z. Returns false when Y is a quarter turn: X and Z then turn about the same line, so X takes all of it and Z is zero.
bool NiMatrix3::ToEulerAnglesXYZ(float& a_x, float& a_y, float& a_z) const
{
    a_y = -ClampedAsin(entry[0][2]);

    float turn;
    if (a_y < kHalfPi) {
        if (a_y > -kHalfPi) {
            a_x = -Functionef2d40(-entry[1][2], entry[2][2]);
            a_z = -Functionef2d40(-entry[0][1], entry[0][0]);
            return true;
        }
        turn = Functionef2d40(entry[1][0], entry[1][1]);
    } else {
        turn = -Functionef2d40(entry[1][0], entry[1][1]);
    }

    a_z = 0.0f;
    a_x = turn;
    return false;
}
