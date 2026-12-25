// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: the body is the one of the merged unit for 0x487c10 (skyrim/ai/BGSProcedureSitSleepExecState_487c10.cpp), which compares the deleting form of the same destructor; checked against this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4869f0 BGSProcedureSitSleepExecState::~BGSProcedureSitSleepExecState
// CI hash: 0x4869f0 ??1BGSProcedureSitSleepExecState@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x487c10 (reconstruction/skyrim/ai/BGSProcedureSitSleepExecState_487c10.cpp)
#include "BGSProcedureSitSleepExecState_4869f0.h"

// Clears the first field, gives the held state back to its pool, then drops the shared object.
BGSProcedureSitSleepExecState::~BGSProcedureSitSleepExecState()
{
    unk08 = 0;
    unk20 = 1;
    if (PooledState45d070* held = unk10) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk10 = nullptr;
}
