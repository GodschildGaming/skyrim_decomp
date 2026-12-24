// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10afcc0 bhkCylinderShape::LoadBinary
// CI hash: 0x10afcc0 ?LoadBinary@bhkCylinderShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// info: GUESS(low)
#include "bhkCylinderShape_10afcc0.h"

// Reads the settings of a cylinder and brings the lengths of older files to the current unit.
void bhkCylinderShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    bhkConvexShape::LoadBinary(a_stream);

    if (a_stream.sourceIsLittleEndian != true) {
        bhkCylinderShapeCinfo* info = Unk_2F(createdForSwap);
        SwapEndian(info->vertexA);
        SwapEndian(info->vertexB);
        // NOTE: original leaves cylinderRadius in the byte order of the file.
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        bhkCylinderShapeCinfo* info = Unk_2F(createdForScale);
        ScaleFloats(info->vertexA.quad, kOldLengthScale, 4);
        ScaleFloats(info->vertexB.quad, kOldLengthScale, 4);
        info->cylinderRadius *= kOldLengthScale;
    }
}
