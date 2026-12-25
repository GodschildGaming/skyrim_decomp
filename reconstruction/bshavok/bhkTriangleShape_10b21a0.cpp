// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b21a0 bhkTriangleShape::LoadBinary
// CI hash: 0x10b21a0 ?LoadBinary@bhkTriangleShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, createdForSwap, createdForScale, lengthScale: GUESS(low)
#include "bhkTriangleShape_10b21a0.h"

// Reads the settings of the triangle and brings the corners of older files to the current unit.
void bhkTriangleShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    bhkConvexShape::LoadBinary(a_stream);

    if (a_stream.sourceIsLittleEndian != true) {
        bhkTriangleShapeCinfo* info = Unk_2F(createdForSwap);
        SwapEndian(info->vertices[0]);
        SwapEndian(info->vertices[1]);
        SwapEndian(info->vertices[2]);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        bhkTriangleShapeCinfo* info = Unk_2F(createdForScale);
        const float lengthScale = kOldLengthScale;
        ScaleLanes(info->vertices[0], lengthScale);
        ScaleLanes(info->vertices[1], lengthScale);
        ScaleLanes(info->vertices[2], lengthScale);
    }
}
