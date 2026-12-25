// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the merged deleting destructor 0x266780 (reconstruction/skyrim_shared/refs/BGSProjectile_266780.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2655e0 BGSProjectile::~BGSProjectile
// CI hash: 0x2655e0 ??1BGSProjectile@@UEAA@XZ
// Adapted bodies: the compared body, from the merged deleting destructor 0x266780 (reconstruction/skyrim_shared/refs/BGSProjectile_266780.cpp)
#include "BGSProjectile_2655e0.h"

// Clears the muzzle flash model before the members are destroyed.
BGSProjectile::~BGSProjectile()
{
    muzzleFlashModel.ClearDataComponent();
}
