// Source exposure: mixed (the pinned image listing; through bshavok/bhkExtraData_10c2330.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling symbol-file names; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the class comes from bshavok/bhkExtraData_10c2330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c2280 CreateExtraData10c2280
// CI hash: 0x10c2280 ?CreateExtraData10c2280@@YAPEAVbhkExtraData@@XZ
// Adapted bodies: none.
#include "FreeFunction_10c2280.h"

#include "bscore/AutoMemContext.h"

// Makes the object under its own allocation context and names it.
bhkExtraData* CreateExtraData10c2280()
{
    AutoMemContext context(0x3E);
    bhkExtraData* extraData = new bhkExtraData;
    extraData->SetName(g_fixedString331d820);
    return extraData;
}
