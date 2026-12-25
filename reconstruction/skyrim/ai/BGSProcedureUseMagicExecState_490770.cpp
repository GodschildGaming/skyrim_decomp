// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the merged twin unmapped/support/BGSProcedureUseMagicExecState_491020.cpp (0x491020), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x490770 BGSProcedureUseMagicExecState::ReleaseStates
// CI hash: 0x490770 ?ReleaseStates@BGSProcedureUseMagicExecState@@QEAAXXZ
// Adapted bodies: the compared body, from the first part of 0x491020 (reconstruction/unmapped/support/BGSProcedureUseMagicExecState_491020.cpp)
#include "BGSProcedureUseMagicExecState_490770.h"

// Gives both targets and the action back to the pools their kinds came from.
void BGSProcedureUseMagicExecState::ReleaseStates()
{
    if (PooledState* held = target20) {
        const void* const& kind = held->GetKind();
        StatePool* pool = StatePools::Get449860()->Find461a70(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    target20 = nullptr;
    if (PooledState* held = target28) {
        const void* const& kind = held->GetKind();
        StatePool* pool = StatePools::Get449860()->Find461a70(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    target28 = nullptr;
    if (PooledState45d070* held = action30) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    action30 = nullptr;
}
