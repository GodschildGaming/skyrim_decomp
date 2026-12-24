// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged BSPSysInheritVelocityModifier.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbff90 BSPSysInheritVelocityModifier_fbff90::SetTarget
// CI hash: 0xfbff90 ?SetTarget@BSPSysInheritVelocityModifier_fbff90@@QEAAXPEAVNiAVObject@@@Z
#include "BSPSysInheritVelocityModifier_fbff90.h"

// Sets the object whose velocity the particles inherit.
void BSPSysInheritVelocityModifier_fbff90::SetTarget(NiAVObject* a_target)
{
    target = a_target;
}
