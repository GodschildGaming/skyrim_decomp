// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged views (skyrim/ai/BGSProcedurePatrolExecState.h, unmapped/support/BGSProcedurePatrolExecState_47be40.h) lack the destructor and the types of its members.
// BGSProcedurePatrolExecState, BGSTypedItem: EXE_RTTI; other bases may be left out, and their storage and members are then declared on the class here
// BGSNamedPackageData_IAITarget_: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// PatrolChild47bd20: GUESS(low) STANDIN; only its virtual destructor is known
// BGSProcedurePatrolExecState::unk08, BGSProcedurePatrolExecState::child10, BGSProcedurePatrolExecState::target18, BGSProcedurePatrolExecState::target20, BGSProcedurePatrolExecState::unk28, BGSProcedurePatrolExecState::unk48, BGSProcedurePatrolExecState::unk50: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureSitSleepExecState_487c10.h"
#include "skyrim_shared/forms/BGSNamedPackageData_IAITarget__454360.h"

class PatrolChild47bd20
{
public:
    virtual ~PatrolChild47bd20();  // 00
};

class BGSProcedurePatrolExecState;

template <>
class BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedurePatrolExecState : public BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedurePatrolExecState();

    std::uint64_t unk08;                   // 08
    PatrolChild47bd20* child10;            // 10
    PooledState45d070* target18;           // 18
    PooledState45d070* target20;           // 20
    BGSNamedPackageData_IAITarget_ unk28;  // 28
    BSTSmartPointer<CountedObject> unk48;  // 48
    std::uint64_t unk50;                   // 50
};
static_assert(offsetof(BGSProcedurePatrolExecState, unk48) == 0x48, "the shared object sits at 0x48");
static_assert(sizeof(BGSProcedurePatrolExecState) == 0x58, "the size the image's creator requests");
