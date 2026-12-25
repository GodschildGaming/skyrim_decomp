// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the merged header; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and its helpers come from the merged header of 0x1ea9e0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ClearDataComponent has the steps of the merged destructor at 0x1ea9e0, which contains it
// 0x1eabc0 TESModel_1eabc0::ClearDataComponent
// CI hash: 0x1eabc0 ?ClearDataComponent@TESModel_1eabc0@@QEAAXXZ
#include "TESModel_1eabc0.h"

// Frees the texture entries and the addon list and marks both as absent; the path stays.
void TESModel_1eabc0::ClearDataComponent()
{
    TESModelAllocTagGuard tagGuard(0x65);
    delete[] textures10;
    textures10 = nullptr;
    numTextures20 = 0;

    delete[] addons18;
    addons18 = nullptr;
    unk22 = false;
}
