// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: the release step follows the merged unit unmapped/support/BGSProcedureKeepAnEyeOnExecState_476340.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BGSProcedureKeepAnEyeOnExecState::ReleaseState, after ReleaseTarget in unmapped/support/BGSProcedureKeepAnEyeOnExecState_476340.h
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureKeepAnEyeOnExecState: EXE_RTTI STANDIN; class names and bases as the image's type descriptors give them
// BGSProcedureKeepAnEyeOnExecState::~BGSProcedureKeepAnEyeOnExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureKeepAnEyeOnExecState::ReleaseState, a_state, kind, pool: GUESS(low)
// BGSProcedureKeepAnEyeOnExecState::unk08, BGSProcedureKeepAnEyeOnExecState::unk10: GUESS(low); two pooled states, purposes unknown
// PooledState, StatePool, StatePools: from skyrim/ai/PooledState.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/PooledState.h"

class BGSProcedureKeepAnEyeOnExecState;

class IProcedureTreeExecState
{
public:
    // Lets a state be destroyed through its base.
    virtual ~IProcedureTreeExecState() {}
};

template <class, class>
class BGSTypedItem;

template <>
class BGSTypedItem<BGSProcedureKeepAnEyeOnExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    // Adds nothing to the base destructor.
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureKeepAnEyeOnExecState : public BGSTypedItem<BGSProcedureKeepAnEyeOnExecState, IProcedureTreeExecState>
{
public:
    // Gives both held states back.
    virtual ~BGSProcedureKeepAnEyeOnExecState();  // compared: 0x476270

    // Gives a state back to the pool of its kind, when there is a state and such a pool.
    static void ReleaseState(PooledState* a_state)
    {
        if (a_state) {
            const void* const& kind = a_state->GetKind();
            StatePool* pool = StatePools::Get449860()->Find461a70(kind);
            if (pool) {
                pool->Give(a_state);
            }
        }
    }

    PooledState* unk08;  // 08
    PooledState* unk10;  // 10
};
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(BGSProcedureKeepAnEyeOnExecState) == 0x18, "the size its deleting destructor passes to the delete");
