// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1083c10 bhkConvexShape::LoadBinary
// CI hash: 0x1083c10 ?LoadBinary@bhkConvexShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
#include "bhkConvexShape_1083c10.h"

// Reads the settings of a convex shape and brings the radius of older files to the current unit.
void bhkConvexShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    bhkShape::LoadBinary(a_stream);

    if (a_stream.sourceIsLittleEndian != true) {
        SwapEndian(Unk_2F(createdForSwap)->radius);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        Unk_2F(createdForScale)->radius *= kOldLengthScale;
    }
}
