// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1e60b0 (skyrim_shared/forms/FreeFunction_1e60b0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b2610 TESObjectLAND_2b2610::SetDataFlag3
// CI hash: 0x2b2610 ?SetDataFlag3@TESObjectLAND_2b2610@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1e60b0 (skyrim_shared/forms/FreeFunction_1e60b0.cpp)
#include "TESObjectLAND_2b2610.h"

// Sets or clears the bit that TESObjectLAND::Function2b2600 at 0x2b2600 reads.
void TESObjectLAND_2b2610::SetDataFlag3(bool a_set)
{
    if (a_set) {
        data |= kFlag3;
    } else {
        data &= ~kFlag3;
    }
}
