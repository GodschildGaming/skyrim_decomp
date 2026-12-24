// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; names from the repo unit for 0x80ef80; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80f690 CombatAreaHoldPosition::CombatAreaHoldPosition
// CI hash: 0x80f690 ??0CombatAreaHoldPosition@@QEAA@PEAXAEBUAreaLocation@@M@Z
// Adapted bodies: none
#include "CombatAreaHoldPosition_80f690.h"

// Builds a reference area that marks a position to hold.
CombatAreaHoldPosition::CombatAreaHoldPosition(void* a_owner, const AreaLocation& a_location, float a_radius)
    : CombatAreaReference(a_owner, a_location, a_radius)
{
    unk28 = kHoldPositionAreaType;
}
