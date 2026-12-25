// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit for 0x491020 (unmapped/support/BGSProcedureUseMagicExecState_491020.cpp), which compares the deleting form of the same destructor; checked against this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4904d0 BGSProcedureUseMagicExecState::~BGSProcedureUseMagicExecState
// CI hash: 0x4904d0 ??1BGSProcedureUseMagicExecState@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x491020 (reconstruction/unmapped/support/BGSProcedureUseMagicExecState_491020.cpp)
#include "BGSProcedureUseMagicExecState_4904d0.h"

// Gives both targets and the action back to their pools and stops listening for events.
BGSProcedureUseMagicExecState::~BGSProcedureUseMagicExecState()
{
    if (targets[0]) {
        targets[0]->Release();
    }
    targets[0] = nullptr;
    if (targets[1]) {
        targets[1]->Release();
    }
    targets[1] = nullptr;
    if (action) {
        action->Release();
    }
    action = nullptr;
    BGSProcedureUseMagicExecStateEvents()->events.Remove(static_cast<BGSProcedureUseMagicExecStateSink*>(this));
}
