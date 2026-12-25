// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owner follows ArrayOwner_b516f0 (reconstruction/bshavok/ArrayOwner_b516f0.h, MIT) and the map follows NameMap_abe600 (reconstruction/bshavok/hkTrackerTypeTreeCache_abe600.h, MIT), both in open PR #4082 (contrib/batch-53, commit bd43680709, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb32080 ArrayOwner_b32080::~ArrayOwner_b32080
// CI hash: 0xb32080 ??1ArrayOwner_b32080@@QEAA@XZ
// Adapted bodies: the owner class, from ArrayOwner_b516f0, and Map_b32080::~Map_b32080, from NameMap_abe600, both in the open PR #4082 at bd43680709 (same contributor, MIT).
#include "ArrayOwner_b32080.h"

// Deletes the map, if there is one; the array members then destroy themselves, last one first.
ArrayOwner_b32080::~ArrayOwner_b32080()
{
    delete map;
}
