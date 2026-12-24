// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30dec0 TESWorldSpace_30dec0::SetDefaultWaterHeight
// CI hash: 0x30dec0 ?SetDefaultWaterHeight@TESWorldSpace_30dec0@@QEAAXM@Z
// Adapted bodies: none
#include "TESWorldSpace_30dec0.h"

// Stores this world's own default water height.
void TESWorldSpace_30dec0::SetDefaultWaterHeight(float a_height)
{
    defaultWaterHeight = a_height;
}
