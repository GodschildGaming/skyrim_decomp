// Source exposure: mixed (the executable's RTTI, CrashLogger PDB names, sibling names, community headers and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa3b50 NiMeshPSysData::NiMeshPSysData
// CI hash: 0xfa3b50 ??0NiMeshPSysData@@QEAA@XZ
// Adapted bodies: none.
#include "NiMeshPSysData_fa3b50.h"

// Starts without particle meshes and without pools.
NiMeshPSysData::NiMeshPSysData() :
    m_bFillPoolsOnLoad(false),
    m_uiDefaultPoolSize(0)
{
}
