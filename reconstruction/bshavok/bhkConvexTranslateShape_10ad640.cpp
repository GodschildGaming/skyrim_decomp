// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ad640 bhkConvexTranslateShape::LoadBinary
// CI hash: 0x10ad640 ?LoadBinary@bhkConvexTranslateShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// info: GUESS(low)
#include "bhkConvexTranslateShape_10ad640.h"

// Reads the link to the child shape and the settings, and brings the translation of older files to the current unit.
void bhkConvexTranslateShape::LoadBinary(NiStream& a_stream)
{
    bool createdForSwap;
    bool createdForScale;

    a_stream.AddLinkID();
    bhkConvexShape::LoadBinary(a_stream);

    bhkConvexTranslateShapeCinfo* info = Unk_2F(createdForSwap);
    info->childShape = nullptr;
    if (a_stream.sourceIsLittleEndian != true) {
        SwapEndian(info->translation);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        ScaleVector(Unk_2F(createdForScale)->translation, kOldLengthScale);
    }
}
