// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged BSPSysInheritVelocityModifier.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier_fbff90, SetTarget, a_target: GUESS(low)
#pragma once

#include "BSPSysInheritVelocityModifier_fbffa0.h"

// The merged BSPSysInheritVelocityModifier lacks this setter.
class BSPSysInheritVelocityModifier_fbff90 : public BSPSysInheritVelocityModifier
{
public:
    void SetTarget(NiAVObject* a_target);
};
static_assert(offsetof(BSPSysInheritVelocityModifier, target) == 0x30, "target offset");
