// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1ce580 (skyrim_shared/forms/TESFile_1cd5d0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce530 TESFile_1ce530::SetAltered
// CI hash: 0x1ce530 ?SetAltered@TESFile_1ce530@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1ce580 (skyrim_shared/forms/TESFile_1cd5d0.cpp)
#include "TESFile_1ce530.h"

// Marks the file as altered, or removes the mark.
void TESFile_1ce530::SetAltered(bool a_set)
{
    if (a_set) {
        recordFlags |= kAltered;
    } else {
        recordFlags &= ~kAltered;
    }
}
