// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1e60b0 (skyrim_shared/forms/FreeFunction_1e60b0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ad320 TESObjectLAND_2ad320::SetDataFlag4
// CI hash: 0x2ad320 ?SetDataFlag4@TESObjectLAND_2ad320@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1e60b0 (skyrim_shared/forms/FreeFunction_1e60b0.cpp)
#include "TESObjectLAND_2ad320.h"

// Sets or clears bit 4 of the land data flags.
void TESObjectLAND_2ad320::SetDataFlag4(bool a_set)
{
    if (a_set) {
        data |= kFlag4;
    } else {
        data &= ~kFlag4;
    }
}
