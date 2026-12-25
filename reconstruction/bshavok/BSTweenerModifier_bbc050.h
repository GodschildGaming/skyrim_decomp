// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xbb3060 (reconstruction/bshavok/BSBoneSwitchGenerator_bb3060.cpp).
// BSTweenerModifier: EXE_RTTI STANDIN; the class of the table that its constructor stores; partial view, the class's own members are left out
#pragma once

#include "bshavok/hkbModifier.h"

class BSTweenerModifier : public hkbModifier
{
public:
    // Used on an object that was loaded from a file. It leaves the loaded data as it is.
    BSTweenerModifier(hkFinishLoadedObjectFlag a_flag);
};
