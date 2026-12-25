// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the class follows ScriptCalld5aad0_d5aad0.h of pull request 4119 (commit a9ff0c2244, same contributor, MIT); checked against the pinned image listing, from which the operator delete and the size are written.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd40980 ScriptCalld40980::`scalar deleting destructor'
// CI hash: 0xd40980 ??_GScriptCalld40980@@QEAAPEAXI@Z
// Adapted bodies: CountedReferenced40980::~CountedReferenced40980 and ArgumentListd40980::~ArgumentListd40980 from CountedReferenced5aad0 and ArgumentListd5aad0 of ScriptCalld5aad0_d5aad0.h, pull request 4119 (commit a9ff0c2244, same contributor, MIT).
#include "ScriptCalld40980_d40980.h"

// Not compared: the delete here makes the compiler emit the scalar deleting destructor of the call.
void ScriptCallOwnerd40980::DeleteCall(ScriptCalld40980* a_call)
{
    delete a_call;
}
