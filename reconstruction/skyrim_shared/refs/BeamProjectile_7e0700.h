// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the bone lookup follows the merged unit skyrim_shared/refs/BeamProjectile_7e07f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BeamProjectile::OnProceduralGeomEvent, its bone lookup after BeamProjectile::Function7e07f0 in skyrim_shared/refs/BeamProjectile_7e07f0.cpp
// BeamProjectile, Projectile, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are named
// Projectile::range, NiAVObject::local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG has range at 0x190 before its members moved by 8 in this build
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged header gamebryo/nimain/NiAVObject.h declares it
// BeamProjectile::OnProceduralGeomEvent, a_part: GUESS(low); named and typed as in the merged unit skyrim_shared/refs/BeamProjectile_7e0420.h
// BeamProjectile::Function7e08a0, a_root, a_boneName, a_deep, a_ratio, Projectile::unkBase, NiAVObject::unk00, g_boneName193dd28, s_boneName, root, bone, length: GUESS(low)
// TESObjectREFR, NiTransform: from skyrim_shared/refs/TESObjectREFR.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/refs/TESObjectREFR.h"

class NiAVObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_boneName, bool a_deep);  // callee at 0xfddac0

    std::uint8_t unk00[0x48];  // 00
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

class Projectile : public TESObjectREFR
{
public:
    std::uint8_t unkBase[0x198 - sizeof(TESObjectREFR)];  // the members before range
    float        range;                                   // 198
};

class BeamProjectile : public Projectile
{
public:
    void OnProceduralGeomEvent(NiAVObject* a_part);  // compared: 0x7e0700

    // Presumably applies a length factor to the geometry of an object and its children.
    static std::uint32_t Function7e08a0(NiAVObject* a_part, const float& a_ratio);  // callee at 0x7e08a0
};

extern const char g_boneName193dd28[];
