// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1ce580 (skyrim_shared/forms/TESFile_1cd5d0.cpp); the class, the member and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce490 TESFile_1ce490::SetOptimized
// CI hash: 0x1ce490 ?SetOptimized@TESFile_1ce490@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1ce580 (skyrim_shared/forms/TESFile_1cd5d0.cpp)
#include "TESFile_1ce490.h"

// Sets or clears the flag that TESFile::Function1ce4c0 at 0x1ce4c0 reads.
void TESFile_1ce490::SetOptimized(bool a_set)
{
    if (a_set) {
        recordFlags |= kOptimizedFile;
    } else {
        recordFlags &= ~kOptimizedFile;
    }
}
