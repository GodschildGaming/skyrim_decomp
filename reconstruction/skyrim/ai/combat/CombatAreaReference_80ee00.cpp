// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80ee00 CombatAreaReference::ctor
// CI hash: 0x80ee00 ??0CombatAreaReference@@QEAA@PEAXAEBUAreaLocation@@M@Z
// Adapted bodies: none
#include "CombatAreaReference_80ee00.h"

// Makes a radius area that names no reference yet and starts the area's timer.
CombatAreaReference::CombatAreaReference(void* a_owner, const AreaLocation& a_location, float a_radius) :
    CombatAreaRadius(a_owner, a_location, a_radius),
    unk54()
{
    constexpr float kUpdateInterval = 0.25f;

    unk20.aiTimer = g_clock324430c;
    unk20.timer = kUpdateInterval;
}
