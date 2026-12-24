// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing after its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: CC0-1.0
// 0x1e63b0 TESForm_1e63b0::SetFormFlag31
// CI hash: 0x1e63b0 ?SetFormFlag31@TESForm_1e63b0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp)
#include "TESForm_1e63b0.h"

// Sets or clears bit 31 of the form flags.
void TESForm_1e63b0::SetFormFlag31(bool a_set)
{
    if (a_set) {
        formFlags |= kFlag31;
    } else {
        formFlags &= ~kFlag31;
    }
}
