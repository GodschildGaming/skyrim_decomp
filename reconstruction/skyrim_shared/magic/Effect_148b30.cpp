// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148b30 Effect_148b30::Function148b30
// CI hash: 0x148b30 ?Function148b30@Effect_148b30@@QEAAXPEAVEffectSetting@@@Z
// Adapted bodies: the compared body, from its twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp)
#include "Effect_148b30.h"

// Replaces the base effect and recomputes the cost that depends on it.
void Effect_148b30::Function148b30(EffectSetting* a_baseEffect)
{
    baseEffect = a_baseEffect;
    SetCost();
}
