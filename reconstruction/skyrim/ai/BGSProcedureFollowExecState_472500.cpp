// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the merged twin unmapped/support/BGSProcedureFollowExecState_46fad0.cpp (0x46fad0), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x472500 BGSProcedureFollowExecState::`scalar deleting destructor'
// CI hash: 0x472500 ??_GBGSProcedureFollowExecState@@UEAAPEAXI@Z
// Adapted bodies: the compared body, from 0x46fad0 (reconstruction/unmapped/support/BGSProcedureFollowExecState_46fad0.cpp)
#include "BGSProcedureFollowExecState_472500.h"

// Gives the three locations back to their pools and forgets the target; the shared object then goes by itself.
BGSProcedureFollowExecState::~BGSProcedureFollowExecState()
{
    Give(location10);
    Give(location18);
    Give(location20);
    location10 = nullptr;
    location18 = nullptr;
    location20 = nullptr;
    targetHandle = g_followNullHandle;
}
