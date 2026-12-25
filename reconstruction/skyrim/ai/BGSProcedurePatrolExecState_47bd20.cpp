// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/BGSProcedurePatrolExecState_47be40.cpp (0x47be40), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47bd20 BGSProcedurePatrolExecState::~BGSProcedurePatrolExecState
// CI hash: 0x47bd20 ??1BGSProcedurePatrolExecState@@UEAA@XZ
// Adapted bodies: the compared body, from 0x47be40 (reconstruction/unmapped/support/BGSProcedurePatrolExecState_47be40.cpp)
#include "BGSProcedurePatrolExecState_47bd20.h"

// Deletes the child and gives both targets back to their pools; the two members then go by themselves.
BGSProcedurePatrolExecState::~BGSProcedurePatrolExecState()
{
    delete child10;
    child10 = nullptr;
    if (PooledState45d070* held = target18) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    target18 = nullptr;
    if (PooledState45d070* held = target20) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    target20 = nullptr;
}
