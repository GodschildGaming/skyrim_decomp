// Source exposure: mixed (community headers, CrashLogger PDB names, symbol tables and the pinned image listing).
// Code origin: from the pinned image listing; the .cpp repeats LoadCellData from the merged skyrim_shared/world/ExteriorCellLoader_2a1790.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// A view of the cell loader task that holds its load request as one block, as the compared code reads it.
// ExteriorCellLoader, EXTERIOR_CELL_DATA, TESObjectCELL, TESObjectLAND, TESWorldSpace and the globals: from ExteriorCellLoader_2a1790.h, labelled there; BSTask and IOTask: from bssystem/IOTask.h, labelled there
// CellLoaderTask: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CellLoaderTask::Run, CellLoaderTask::Finish, CellLoaderTask::Cancel, CellLoaderTask::GetDescription, CellLoaderTask::PostProcess, CellLoaderTask::loader, a_previousState, a_unk, a_dest, a_maxCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CellLoaderTask::request, kWaiting, kRunning, kLoaded: GUESS(low); the community header spells the request out as world, cell, x, y and state
// Function2bf910, a_cell, a_arg: GUESS(low); a TESObjectCELL member that the included header lacks, so a free function stands in. It is given true while the byte after the has-cell flag is clear
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bssystem/IOTask.h"
#include "skyrim_shared/world/ExteriorCellLoader_2a1790.h"

void Function2bf910(TESObjectCELL* a_cell, bool a_arg);  // callee at 0x2bf910

// The states of a load request that Run uses.
constexpr long kWaiting = 0;
constexpr long kRunning = 1;
constexpr long kLoaded = 2;

class CellLoaderTask : public IOTask
{
public:
    ~CellLoaderTask() override;                                            // 00
    void Run() override;                                                   // 01, compared: 0x2a12e0
    void Finish() override;                                                // 02
    void Cancel(std::uint32_t a_previousState, void* a_unk) override;      // 03
    bool GetDescription(char* a_dest, std::uint32_t a_maxCount) override;  // 04
    void PostProcess() override;                                           // 06

    ExteriorCellLoader* loader;  // 18
    EXTERIOR_CELL_DATA request;  // 20
};
static_assert(offsetof(CellLoaderTask, loader) == 0x18, "CellLoaderTask::loader offset");
static_assert(offsetof(CellLoaderTask, request) == 0x20, "CellLoaderTask::request offset");
static_assert(sizeof(CellLoaderTask) == 0x40, "CellLoaderTask size");
