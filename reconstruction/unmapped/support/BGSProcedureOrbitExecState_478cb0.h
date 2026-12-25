// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the buffer and factory types come from the merged unit for 0x4692a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged views (skyrim/ai/BGSProcedureOrbitExecState_478ac0.h, BGSProcedureOrbitExecState_478bf0.h) lack this member and the type of the loaded object.
// BGSProcedureOrbitExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureOrbitExecState::LoadGame, BGSProcedureOrbitExecState::unk00, BGSProcedureOrbitExecState::target08, BGSProcedureOrbitExecState::unk10, BGSProcedureOrbitExecState::flag18, BGSProcedureOrbitExecState::flag19: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureFindExecState_4692a0.h"
#include "bscore/BSTSmartPointer.h"

class BGSProcedureOrbitExecState
{
public:
    void LoadGame(FindLoadBuffer* a_buf, void* a_unused);  // compared: 0x478cb0

    std::uint8_t unk00[0x8];               // 00
    FindFactoryObject* target08;           // 08
    BSTSmartPointer<CountedObject> unk10;  // 10
    bool flag18;                           // 18
    bool flag19;                           // 19
};
static_assert(offsetof(BGSProcedureOrbitExecState, target08) == 0x08, "the loaded object sits at 0x08");
static_assert(offsetof(BGSProcedureOrbitExecState, flag19) == 0x19, "the second flag sits at 0x19");
