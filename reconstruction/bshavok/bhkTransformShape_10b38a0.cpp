// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b38a0 bhkTransformShape::SaveBinary
// CI hash: 0x10b38a0 ?SaveBinary@bhkTransformShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, created: GUESS(low)
#include "bhkTransformShape_10b38a0.h"

// Writes the link to the child shape, then the settings without the child's address and with the transform in the file's byte order.
void bhkTransformShape::SaveBinary(NiStream& a_stream)
{
    a_stream.SaveLinkID(GetChildWrapper());

    bool                    created;
    bhkTransformShapeCinfo* info = Unk_2F(created);
    info->childShape = nullptr;
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->transform);
    }
    bhkShape::SaveBinary(a_stream);
    info->childShape = nullptr;

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->transform);
    }
}
