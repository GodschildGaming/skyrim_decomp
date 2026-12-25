// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations, also through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT), and the names of the arrays are those of the merged reconstruction/bshavok/hkpPhysicsSystem_b7afa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7a420 hkpPhysicsSystem::~hkpPhysicsSystem
// CI hash: 0xb7a420 ??1hkpPhysicsSystem@@UEAA@XZ
// Adapted bodies: the empty destructor over owning arrays, from ArrayOwner_ad6f80 (bshavok/ArrayOwner_ad6f80.cpp) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "hkpPhysicsSystem_b7a420.h"

// Lets 0xb7aa70 give up the elements; the members then destroy themselves, last one first.
hkpPhysicsSystem::~hkpPhysicsSystem()
{
    Functionb7aa70();
}
