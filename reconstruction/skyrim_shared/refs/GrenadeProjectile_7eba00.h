// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the destructor bodies follow the merged unit 0x7ecd20 (GrenadeProjectile_7ecd20), the deleting twin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrenadeProjectile: EXE_RTTI STANDIN; the function stores its four virtual tables; the bases are those of the included header, labelled there
// GrenadeProjectile::~GrenadeProjectile, decalGroup, collisionGroupReset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDecalGroup, permanentGroup, manualSaveLoad, decalGroups, pendingDecals: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDecalGroup::~BGSDecalGroup, BGSDecalGroup::Function2015f0: GUESS(low); the callee at 0x2015f0 is compared in a merged unit as a free function over the same fields
// BGSDecalGroup::unk02, BGSDecalGroup::unk04, GrenadeProjectile::unk1E9: GUESS(low); the community headers treat them as padding
// GrenadeProjectile::unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim/magic/ConeProjectile_7e3380.h"

struct DECAL_CREATION_DATA;

struct BGSDecalGroup
{
    // Empties the decal list before the two lists themselves are destroyed.
    ~BGSDecalGroup() { decalGroups.Clear(); }

    void Function2015f0();  // callee at 0x2015f0

    bool                           permanentGroup;  // 00
    bool                           manualSaveLoad;  // 01
    std::uint16_t                  unk02;           // 02
    std::uint32_t                  unk04;           // 04
    BSTArray<std::uint32_t>        decalGroups;     // 08
    BSTArray<DECAL_CREATION_DATA*> pendingDecals;   // 20
};
static_assert(offsetof(BGSDecalGroup, decalGroups) == 0x08, "BGSDecalGroup::decalGroups offset");
static_assert(offsetof(BGSDecalGroup, pendingDecals) == 0x20, "BGSDecalGroup::pendingDecals offset");
static_assert(sizeof(BGSDecalGroup) == 0x38, "the size the projectile frees");

class GrenadeProjectile : public Projectile
{
public:
    virtual ~GrenadeProjectile();  // compared: 0x7eba00

    std::uint8_t   unk40[0x1A0];         // 040
    BGSDecalGroup* decalGroup;           // 1E0
    bool           collisionGroupReset;  // 1E8
    std::uint8_t   unk1E9[7];            // 1E9
};
static_assert(offsetof(GrenadeProjectile, decalGroup) == 0x1E0, "GrenadeProjectile::decalGroup offset");
static_assert(sizeof(GrenadeProjectile) == 0x1F0, "GrenadeProjectile size");
