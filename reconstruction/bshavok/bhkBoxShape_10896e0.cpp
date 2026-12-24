// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10896e0 bhkBoxShape::LoadBinary
// CI hash: 0x10896e0 ?LoadBinary@bhkBoxShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// info: GUESS(low)
#include "bhkBoxShape_10896e0.h"

// Reads the settings of a box and brings the half extents of older files to the current unit.
void bhkBoxShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    bhkConvexShape::LoadBinary(a_stream);

    if (a_stream.sourceIsLittleEndian != true) {
        bhkBoxShapeCinfo* info = Unk_2F(createdForSwap);
        SwapEndian(info->halfExtents);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        bhkBoxShapeCinfo* info = Unk_2F(createdForScale);
        ScaleFloats(info->halfExtents.quad, kOldLengthScale, 4);
    }
}
