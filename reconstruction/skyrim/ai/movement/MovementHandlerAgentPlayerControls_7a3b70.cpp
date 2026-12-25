// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations, through the included header; community declarations; sibling-build symbol names through the included shared header).
// Code origin: the class and the constructor follow MovementHandlerAgentSprintActionTrigger_7a58f0.h of the open pull request #3879 at d18db2149c (same contributor, MIT), where the constructor is inline; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7a3b70 MovementHandlerAgentPlayerControls::MovementHandlerAgentPlayerControls
// CI hash: 0x7a3b70 ??0MovementHandlerAgentPlayerControls@@QEAA@XZ
// Adapted bodies: the constructor, from the inline one in MovementHandlerAgentSprintActionTrigger_7a58f0.h of pull request 3879
#include "MovementHandlerAgentPlayerControls_7a3b70.h"

// Takes the fields at 0x48 and 0x4C from two settings and clears the others; the lock and the base set themselves up.
MovementHandlerAgentPlayerControls::MovementHandlerAgentPlayerControls() :
    unk28(nullptr),
    unk38(0),
    unk40(nullptr),
    unk48(g_setting20b8110),
    unk4C(g_setting20b8128)
{
}
