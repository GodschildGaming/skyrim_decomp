// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bd770 bhkDashpotAction::SaveBinary
// CI hash: 0x10bd770 ?SaveBinary@bhkDashpotAction@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, created: GUESS(low)
#include "bhkDashpotAction_10bd770.h"

// Writes the settings with the two points, the strength and the damping in the file's byte order.
void bhkDashpotAction::SaveBinary(NiStream& a_stream)
{
    bool                   created;
    bhkDashpotActionCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->pointA);
        SwapEndian(info->pointB);
        SwapEndian(info->strength);
        SwapEndian(info->damping);
    }
    bhkBinaryAction::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->pointA);
        SwapEndian(info->pointB);
        SwapEndian(info->strength);
        SwapEndian(info->damping);
    }
}
