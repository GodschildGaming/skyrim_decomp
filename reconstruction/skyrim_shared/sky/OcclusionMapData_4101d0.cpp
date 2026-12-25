// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included NiPointer header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4101d0 OcclusionMapData::~OcclusionMapData
// CI hash: 0x4101d0 ??1OcclusionMapData@@QEAA@XZ
// Adapted bodies: none
#include "OcclusionMapData_4101d0.h"

// Releases the first reference and deletes the owned object; the members then release the other reference.
OcclusionMapData::~OcclusionMapData()
{
    unk40 = nullptr;
    delete unk50;
}
