// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster, CombatMagicCasterReanimate: EXE_RTTI STANDIN; the bases and names from the type descriptors of the creator and of the class's virtual table
// inventoryItem, magicItem, aimController, reanimateTarget, CombatInventoryItemMagic, MagicItem, CombatProjectileAimController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObject, NiPointer, BSPointerHandle, Actor: from CombatCoverSearchResult_816570.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatCoverSearchResult_816570.h"

class CombatInventoryItemMagic;
class CombatProjectileAimController;
class MagicItem;

// Decides when and how an actor in combat casts one kind of magic.
class CombatMagicCaster : public CombatObject
{
public:
    // Starts without an inventory item; the creator leaves the magic item unset.
    CombatMagicCaster() {}

    NiPointer<CombatInventoryItemMagic> inventoryItem;  // 10
    MagicItem*                          magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "CombatMagicCaster::inventoryItem offset");
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "CombatMagicCaster::magicItem offset");
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

// The caster for spells that raise the dead.
class CombatMagicCasterReanimate : public CombatMagicCaster
{
public:
    // Starts without an aim controller or a target.
    CombatMagicCasterReanimate() {}

    NiPointer<CombatProjectileAimController> aimController;    // 20
    BSPointerHandle<Actor>                   reanimateTarget;  // 28
};
static_assert(offsetof(CombatMagicCasterReanimate, aimController) == 0x20, "CombatMagicCasterReanimate::aimController offset");
static_assert(offsetof(CombatMagicCasterReanimate, reanimateTarget) == 0x28, "CombatMagicCasterReanimate::reanimateTarget offset");
static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "the allocation size the creator requests");
