// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers; an overlap with the f3_decomp sibling).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp -- Setting::~Setting; independently reconstructed overlap, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc2320 Setting::~Setting
// CI hash: 0xfc2320 ??1Setting@@UEAA@XZ
// Adapted bodies: none
#include "Setting_fc2320.h"

// Gives the name back to the engine heap when its first letter is a capital S.
Setting::~Setting()
{
    if (name && name[0] == 'S') {
        ReleaseBlock_fc2320(name);
    }
}
