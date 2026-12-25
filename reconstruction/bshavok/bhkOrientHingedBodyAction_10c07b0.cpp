// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c07b0 bhkOrientHingedBodyAction::SaveBinary
// CI hash: 0x10c07b0 ?SaveBinary@bhkOrientHingedBodyAction@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, created: GUESS(low)
#include "bhkOrientHingedBodyAction_10c07b0.h"

// Writes the settings with the two axes, the strength and the damping in the file's byte order.
void bhkOrientHingedBodyAction::SaveBinary(NiStream& a_stream)
{
    bool                            created;
    bhkOrientHingedBodyActionCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->hingeAxis);
        SwapEndian(info->forward);
        SwapEndian(info->strength);
        SwapEndian(info->damping);
    }
    bhkUnaryAction::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->hingeAxis);
        SwapEndian(info->forward);
        SwapEndian(info->strength);
        SwapEndian(info->damping);
    }
}
