// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10888c0 bhkCapsuleShape::LoadBinary
// CI hash: 0x10888c0 ?LoadBinary@bhkCapsuleShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// info: GUESS(low)
#include "bhkCapsuleShape_10888c0.h"

// Reads the settings of a capsule and brings the axis ends of older files to the current unit.
void bhkCapsuleShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    bhkConvexShape::LoadBinary(a_stream);

    if (a_stream.sourceIsLittleEndian != true) {
        bhkCapsuleShapeCinfo* info = Unk_2F(createdForSwap);
        SwapEndian(info->vertexA);
        SwapEndian(info->vertexB);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        bhkCapsuleShapeCinfo* info = Unk_2F(createdForScale);
        ScaleFloats(info->vertexA.quad, kOldLengthScale, 4);
        ScaleFloats(info->vertexB.quad, kOldLengthScale, 4);
    }
}
