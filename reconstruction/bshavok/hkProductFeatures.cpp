// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cookbook: 0x1095be0 14
// 0x10952a0 hkProductFeatures::hkProductFeatures
// 0x1095be0 hkProductFeatures::dtor
// CI hash: 0x10952a0 ??0hkProductFeatures@@QEAA@XZ
// CI hash: 0x1095be0 ??_GhkProductFeatures@@UEAAPEAXI@Z
#include "hkProductFeatures.h"

// Registers the parts of Havok that the game uses.
hkProductFeatures::hkProductFeatures()
{
    Function10d2600();
    Functionb6cc70();
    Function10d4120();
    Function10d9f60();
}

// Destroys the object; the inlined base destructors leave only the outermost base's table store.
hkProductFeatures::~hkProductFeatures()
{
}
