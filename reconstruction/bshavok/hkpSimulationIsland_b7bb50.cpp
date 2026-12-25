// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG and the empty destructor over owning arrays follows reconstruction/bshavok/ArrayOwner_ad6f80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7bb50 hkpSimulationIsland::~hkpSimulationIsland
// CI hash: 0xb7bb50 ??1hkpSimulationIsland@@UEAA@XZ
// Adapted bodies: the empty destructor over owning arrays, from bshavok/ArrayOwner_ad6f80.cpp of this change.
#include "hkpSimulationIsland_b7bb50.h"

// The array members destroy themselves, last one first.
hkpSimulationIsland::~hkpSimulationIsland()
{
}
