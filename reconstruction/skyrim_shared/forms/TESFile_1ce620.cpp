// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce620 TESFile_1ce620::Function1ce620
// CI hash: 0x1ce620 ?Function1ce620@TESFile_1ce620@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp).
#include "TESFile_1ce620.h"

// Sets or clears the flag that marks the file as holding only precalculated data.
void TESFile_1ce620::Function1ce620(bool a_set)
{
    if (a_set) {
        recordFlags |= kPrecalcDataOnly;
    } else {
        recordFlags &= ~kPrecalcDataOnly;
    }
}
