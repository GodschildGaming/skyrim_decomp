// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b1730 bhkPlaneShape::LoadBinary
// CI hash: 0x10b1730 ?LoadBinary@bhkPlaneShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, createdForSwap, createdForScale: GUESS(low)
#include "bhkPlaneShape_10b1730.h"

// Reads the settings of the plane and brings the extents and the center of older files to the current unit. The plane
// vector itself is not scaled.
void bhkPlaneShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    bhkHeightFieldShape::LoadBinary(a_stream);

    if (a_stream.sourceIsLittleEndian != true) {
        bhkPlaneShapeCinfo* info = Unk_2F(createdForSwap);
        SwapEndian(info->plane);
        SwapEndian(info->halfExtents);
        SwapEndian(info->center);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        bhkPlaneShapeCinfo* info = Unk_2F(createdForScale);
        ScaleVector(info->halfExtents, kOldLengthScale);
        ScaleVector(info->center, kOldLengthScale);
    }
}
