// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterReanimate, CombatMagicCaster: EXE_RTTI
// CombatMagicCaster::inventoryItem, CombatMagicCaster::magicItem: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatMagicCaster.h
// CombatMagicCasterReanimate::aimController, CombatMagicCasterReanimate::reanimateTarget, CombatInventoryItemMagic, CombatProjectileAimController, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the empty constructor is declared
// NiPointer::ptr, ActorHandle::handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaStandard_80f1f0.h"

class CombatInventoryItemMagic;
class CombatProjectileAimController;
class MagicItem;

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    T* ptr;  // 00
};

class ActorHandle
{
public:
    ActorHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

class CombatMagicCaster : public CombatObject
{
public:
    NiPointer<CombatInventoryItemMagic> inventoryItem;  // 10
    MagicItem*                          magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "CombatMagicCaster::magicItem offset");

class CombatMagicCasterReanimate : public CombatMagicCaster
{
public:
    CombatMagicCasterReanimate();  // compared: 0x837620

    std::uint32_t GetObjectType() override;

    NiPointer<CombatProjectileAimController> aimController;    // 20
    ActorHandle                              reanimateTarget;  // 28
};
static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "CombatMagicCasterReanimate size");
