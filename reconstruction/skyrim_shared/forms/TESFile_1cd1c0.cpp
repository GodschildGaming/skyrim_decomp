// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class declarations follow the merged unit skyrim_shared/forms/TESFile_1ce010 and the closing step follows the merged unit unmapped/support/FreeFunction_1ccab0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cd1c0 TESFile::Function1cd1c0
// Adapted bodies: TESFile::CloseOpenGroup follows Function1ccab0 of the merged unit unmapped/support/FreeFunction_1ccab0 (CC0-1.0)
#include "TESFile_1cd1c0.h"

// Leaves every group that is still open. The group's header is written again first when the thread flag is set.
void TESFile::Function1cd1c0()
{
    while (openGroup) {
        if (g_suppressCellCreation_tls_0x5d8) {
            CloseOpenGroup();
        } else {
            Function1ccc80();
        }
    }
}
