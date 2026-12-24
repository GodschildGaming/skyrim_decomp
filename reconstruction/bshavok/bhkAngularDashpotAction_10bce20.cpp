// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bce20 bhkAngularDashpotAction::SaveBinary
// CI hash: 0x10bce20 ?SaveBinary@bhkAngularDashpotAction@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// info, created: GUESS(low)
#include "bhkAngularDashpotAction_10bce20.h"

// Writes the settings with the rotation, strength and damping in the file's byte order.
void bhkAngularDashpotAction::SaveBinary(NiStream& a_stream)
{
    bool                          created;
    bhkAngularDashpotActionCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->rotation.vec);
        SwapEndian(info->strength);
        SwapEndian(info->damping);
    }
    bhkBinaryAction::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->rotation.vec);
        SwapEndian(info->strength);
        SwapEndian(info->damping);
    }
}
