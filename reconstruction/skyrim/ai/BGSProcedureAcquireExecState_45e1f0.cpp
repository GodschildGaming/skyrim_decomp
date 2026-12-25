// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: the body is that of the matched deleting destructor 0x45ec90 (reconstruction/skyrim/ai/BGSProcedureAcquireExecState_45ec90.cpp); names as labelled in the included header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45e1f0 BGSProcedureAcquireExecState::~BGSProcedureAcquireExecState
// CI hash: 0x45e1f0 ??1BGSProcedureAcquireExecState@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x45ec90 (reconstruction/skyrim/ai/BGSProcedureAcquireExecState_45ec90.cpp)
#include "BGSProcedureAcquireExecState_45e1f0.h"

// Clears one word, gives the held state back to the pool of its kind, then lets the remaining part and the bases go.
BGSProcedureAcquireExecState::~BGSProcedureAcquireExecState()
{
    unk18 = 0;
    if (PooledState45d070* held = unk20) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk20 = nullptr;
}
