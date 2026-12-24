// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce3f0 TESFile_1ce3f0::Function1ce3f0
// CI hash: 0x1ce3f0 ?Function1ce3f0@TESFile_1ce3f0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp).
#include "TESFile_1ce3f0.h"

// Sets or clears the file's small-file flag.
void TESFile_1ce3f0::Function1ce3f0(bool a_set)
{
    if (a_set) {
        recordFlags |= kSmallFile;
    } else {
        recordFlags &= ~kSmallFile;
    }
}
