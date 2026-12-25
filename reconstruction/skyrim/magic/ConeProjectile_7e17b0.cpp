// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the merged twin skyrim/magic/ConeProjectile_7e3380.cpp and checked against the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e17b0 ConeProjectile::~ConeProjectile
// CI hash: 0x7e17b0 ??1ConeProjectile@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x7e3380 (reconstruction/skyrim/magic/ConeProjectile_7e3380.cpp)
#include "ConeProjectile_7e17b0.h"

// Prepares the reference for destruction, then frees the array at 0x208 and releases the object at 0x200.
ConeProjectile::~ConeProjectile()
{
    Predestroy();
    unk208.Clear();
}
