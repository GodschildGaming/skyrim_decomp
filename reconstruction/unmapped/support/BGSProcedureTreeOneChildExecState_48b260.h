// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the state interface and the factory types come from the merged unit for 0x7b89e0
// SPDX-License-Identifier: CC0-1.0
// Note: the merged view in skyrim/ai/BGSProcedureTreeOneChildExecState_456f90.h lacks the load slot and the type of the child.
// BGSProcedureTreeOneChildExecState: CRASHLOGGER_PDB(59818@2026.10.24); the database has only a placeholder name for the function
// BGSProcedureTreeOneChildExecState::LoadGame, BGSProcedureTreeOneChildExecState::child: GUESS(low); the slot of this name in the included interface
#pragma once

#include <cstddef>

#include "CustomActorPackageData_7b89e0.h"

class BGSProcedureTreeOneChildExecState : public PackageSubData
{
public:
    void LoadGame(PackageLoadBuffer* a_buf, CustomActorPackageData* a_owner) override;  // compared: 0x48b260

    PackageSubData* child;  // 08
};
static_assert(offsetof(BGSProcedureTreeOneChildExecState, child) == 0x08, "the child sits at 0x08");
