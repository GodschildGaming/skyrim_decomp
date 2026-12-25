// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the initialiser list follows the inline constructor of the unit at 0x2a12e0.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a1260 CellLoaderTask_2a1260::CellLoaderTask_2a1260
// CI hash: 0x2a1260 ??0CellLoaderTask_2a1260@@QEAA@PEAVExteriorCellLoader@@PEAVTESObjectCELL@@_N@Z
// Adapted bodies: none
#include "CellLoaderTask_2a1260.h"

// Prepares a task for a cell that is already known.
CellLoaderTask_2a1260::CellLoaderTask_2a1260(ExteriorCellLoader* a_loader, TESObjectCELL* a_cell, bool a_full3D)
    : IOTask_2a1260(0)
    , loader(a_loader)
    , world(nullptr)
    , cell(a_cell)
    , x(0)
    , y(0)
    , state(0)
    , hasCell(true)
    , unk3D(a_full3D)
{
}
