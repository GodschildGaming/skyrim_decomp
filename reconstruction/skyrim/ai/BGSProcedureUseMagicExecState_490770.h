// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the pool types come from the merged headers it includes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged views of the class lack this member and the types of the three states it gives back.
// BGSProcedureUseMagicExecState: EXE_RTTI STANDIN
// BGSProcedureUseMagicExecState::ReleaseStates, BGSProcedureUseMagicExecState::unk00, BGSProcedureUseMagicExecState::target20, BGSProcedureUseMagicExecState::target28, BGSProcedureUseMagicExecState::action30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureSitSleepExecState_487c10.h"
#include "PooledState.h"

class BGSProcedureUseMagicExecState
{
public:
    void ReleaseStates();  // compared: 0x490770

    std::uint8_t unk00[0x20];     // 00
    PooledState* target20;        // 20
    PooledState* target28;        // 28
    PooledState45d070* action30;  // 30
};
static_assert(offsetof(BGSProcedureUseMagicExecState, target20) == 0x20, "the first target sits at 0x20");
static_assert(offsetof(BGSProcedureUseMagicExecState, action30) == 0x30, "the action sits at 0x30");
