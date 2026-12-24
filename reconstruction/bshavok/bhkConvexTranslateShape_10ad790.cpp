// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ad790 bhkConvexTranslateShape::SaveBinary
// CI hash: 0x10ad790 ?SaveBinary@bhkConvexTranslateShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, created: GUESS(low)
#include "bhkConvexTranslateShape_10ad790.h"

// Writes the link to the child shape, then the settings with the translation in the file's byte order.
void bhkConvexTranslateShape::SaveBinary(NiStream& a_stream)
{
    a_stream.SaveLinkID(GetChildShape());

    bool                          created;
    bhkConvexTranslateShapeCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->translation);
    }
    bhkConvexShape::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->translation);
    }
}
