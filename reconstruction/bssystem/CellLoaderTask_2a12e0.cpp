// Source exposure: mixed (community headers, CrashLogger PDB names, symbol tables and the pinned image listing).
// Code origin: from the pinned image listing; LoadCellData is the body of the merged skyrim_shared/world/ExteriorCellLoader_2a1790.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a12e0 CellLoaderTask::Run
// CI hash: 0x2a12e0 ?Run@CellLoaderTask@@UEAAXXZ
// Adapted bodies: ExteriorCellLoader::LoadCellData, from skyrim_shared/world/ExteriorCellLoader_2a1790.cpp
#include "CellLoaderTask_2a12e0.h"

// Finds or creates the cell of a load request, then loads its land and water data. The image also has a separate copy of
// this function at 0x2a2740, which ExteriorCellLoader_2a1790.cpp compares; the body is repeated here because Run contains it.
inline void ExteriorCellLoader::LoadCellData(EXTERIOR_CELL_DATA& a_data)
{
    if (a_data.hasCell) {
        a_data.cell->Function2c52d0();
    } else if (!a_data.cell) {
        a_data.cell = a_data.world->Function30d0e0(a_data.x, a_data.y);
    }
    if (!a_data.cell) {
        a_data.cell = dataHandler->NewCell(nullptr, a_data.x, a_data.y, a_data.world);
    }
    if (a_data.cell) {
        a_data.cell->Function2bd4b0();
        if (!a_data.hasCell) {
            TESObjectLAND* land = a_data.cell->Function2bcbf0();
            if (land) {
                land->Function2ad4b0(true, true);
                land->Function2ac260(g_tes->unk12C, nullptr);
            }
            if (!a_data.cell->autoWaterLoaded) {
                float minHeight;
                a_data.cell->Function2bcbf0()->Function2b0850(&minHeight);
                a_data.cell->SetHasWater(a_data.cell->Function2bee00() > minHeight);
                if (g_autoWaterEnabled && FlagWord::IsBitSet(a_data.cell->cellFlags.rawFlags, 1) && !a_data.cell->autoWaterLoaded) {
                    g_autoWaterManager->Function5210d0(a_data.cell, true);
                }
                a_data.cell->autoWaterLoaded = true;
            }
        }
    }
}

// Claims a waiting task, loads the cell of its request and marks the request loaded; does nothing for a task that was claimed before.
void CellLoaderTask::Run()
{
    // atomic state claim: only a waiting request becomes a running one
    // volatile: the interlocked intrinsics take a volatile long pointer
    if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&request.state), kRunning, kWaiting) == kWaiting) {
        loader->LoadCellData(request);
        if (request.cell) {
            Function2bf910(request.cell, !request.unknown1D[0]);
        }
        request.state = kLoaded;
    }
}
