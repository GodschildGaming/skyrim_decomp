// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bfd30 bhkMotorAction::SaveBinary
// CI hash: 0x10bfd30 ?SaveBinary@bhkMotorAction@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, created: GUESS(low)
#include "bhkMotorAction_10bfd30.h"

// Writes the settings with the axis, spin rate and gain in the file's byte order.
void bhkMotorAction::SaveBinary(NiStream& a_stream)
{
    bool                 created;
    bhkMotorActionCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->axis);
        SwapEndian(info->spinRate);
        SwapEndian(info->gain);
    }
    bhkUnaryAction::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->axis);
        SwapEndian(info->spinRate);
        SwapEndian(info->gain);
    }
}
