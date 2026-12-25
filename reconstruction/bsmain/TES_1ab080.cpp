// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; an FO4 PDB name via the shared AutoMemContext header; F3 sibling cited for resemblance only, its files not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ab080 TES::LoadGridCells
// Adapted bodies: none known. The header's TESObjectCELL::IsInteriorCell follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); that body was not opened. The two buffer searches have the same loop as this project's merged units bsmain/TES_1ab430 and bsmain/TES_1ab720, the out-of-line copies of the same searches. The origin check reports TestBit as similar to the momusdigital/f3_decomp@f5bac1b5 file cited in the Sibling source line (CC0-1.0); that file was not opened while drafting; nothing was adapted from it. The shared AutoMemContext header carries its own sibling credit.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TES_1ab080.h"

// Creates every cell of the loaded grid around the current centre under the havok world's lock, then
// finishes attaching the cells that wait for it and updates their 3D.
void TES::LoadGridCells()
{
    AutoMemContext context(kGridLoadMemoryContext);

    const std::int16_t half = static_cast<std::int16_t>(g_gridsToLoad2079eb0 >> 1);
    const std::int16_t startX = static_cast<std::int16_t>(currentGridX) - half;
    const std::int16_t startY = static_cast<std::int16_t>(currentGridY) - half;
    const bool flag = g_flag219e5f6;

    g_saveLoadGame3223e18->flags340 |= BGSSaveLoadGame::kGridLoadInProgress;
    if (*g_exteriorHavokWorld21a0598) {
        (*g_exteriorHavokWorld21a0598)->Function104df50();
    }

    const std::int16_t gridCount = static_cast<std::int16_t>(g_gridsToLoad2079eb0);
    for (std::int16_t gridX = 0; gridX < gridCount; ++gridX) {
        for (std::int16_t gridY = 0; gridY < gridCount; ++gridY) {
            const std::int32_t cellY = startY + gridY;
            const std::int32_t cellX = startX + gridX;
            Function1aabb0(gridX, gridY, cellX, cellY);
            TESObjectCELL* cell = g_dataHandler219ded8->CreateCellAt(cellX, cellY, worldSpace, false);
            if (cell && IsCellInBuffer(cell)) {
                Function1ab460(cell);
            }
        }
    }

    if (*g_exteriorHavokWorld21a0598) {
        (*g_exteriorHavokWorld21a0598)->Function104df60(false);
    }
    g_saveLoadGame3223e18->flags340 &= ~BGSSaveLoadGame::kGridLoadInProgress;
    if (!TestBit(g_saveLoadGame3223e18->flags340, BGSSaveLoadGame::kSaveLoadBit1)) {
        g_saveLoadGame3223e18->Function615af0(false);
    }
    if (*g_exteriorHavokWorld21a0598) {
        (*g_exteriorHavokWorld21a0598)->Function104df50();
    }
    g_system219e570->Function77d7b0();

    const std::int16_t attachCount = static_cast<std::int16_t>(g_gridsToLoad2079eb0);
    for (std::int16_t gridX = 0; gridX < attachCount; ++gridX) {
        for (std::int16_t gridY = 0; gridY < attachCount; ++gridY) {
            if (worldSpace) {
                TESObjectCELL* cell = g_dataHandler219ded8->CreateCellAt(gridX + startX, gridY + startY, worldSpace, false);
                if (cell && cell->cellState == TESObjectCELL::kCellAttachQueued) {
                    cell->FinishAttach(!flag);
                    Function1ab460(cell);
                    NiNode* root = cell->GetOrCreateCell3D();
                    if (root->children._size == 0) {
                        NiUpdateData data{ 0.0f, 0 };
                        root->UpdateObjectUpwards(data);
                    }
                }
            }
        }
    }

    if (*g_exteriorHavokWorld21a0598) {
        (*g_exteriorHavokWorld21a0598)->Function104df60(false);
    }
    if (worldSpace && (worldSpace->flags & TESWorldSpace::kWorldFlag40) != 0) {
        worldSpace->Function30fd00();
    }
    if (worldSpace) {
        worldSpace->largeRefData.Function2921f0(false);
    }
}
