// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x837660 CombatMagicCasterReanimate::CombatMagicCasterReanimate
// CI hash: 0x837660 ??0CombatMagicCasterReanimate@@QEAA@PEAVCombatInventoryItemMagic@@@Z
// 0x8376f0 CombatMagicCasterReanimate::~CombatMagicCasterReanimate
// CI hash: 0x8376f0 ??1CombatMagicCasterReanimate@@UEAA@XZ
// 0x837b70 CombatMagicCasterReanimate::SetupAimController
// CI hash: 0x837b70 ?SetupAimController@CombatMagicCasterReanimate@@UEAAXPEAVCombatProjectileAimController@@@Z
// 0x837bf0 CombatMagicCasterReanimate::SaveGame
// CI hash: 0x837bf0 ?SaveGame@CombatMagicCasterReanimate@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CombatMagicCasterReanimate::SaveGame follows its twin 0x8ae830 (reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.cpp). The origin check reports NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (CC0-1.0); that body was not opened.
#include "CombatMagicCasterReanimate_837660.h"

inline CombatMagicCaster::CombatMagicCaster(CombatInventoryItemMagic* a_item)
    : inventoryItem(a_item)
{
    magicItem = inventoryItem->GetMagicItem16();
}

// Builds the caster for an inventory item, with no aim controller and no target yet.
CombatMagicCasterReanimate::CombatMagicCasterReanimate(CombatInventoryItemMagic* a_item)
    : CombatMagicCaster(a_item)
{
    targetHandle.handle = 0;
}

// Releases the aim controller, then the item of the base caster.
CombatMagicCasterReanimate::~CombatMagicCasterReanimate()
{
}

// Chooses the target, keeps the aim controller and points it at the target.
void CombatMagicCasterReanimate::SetupAimController(CombatProjectileAimController* a_controller)
{
    ObjectRefHandle found;
    targetHandle = FindTarget837d80(found, a_controller->combatController, inventoryItem.get());
    aimController = a_controller;
    aimController->targetHandle = targetHandle;
    aimController->flags |= 0x200;
}

// Saves the base state, the item, the aim controller and the form of the target that the handle still names.
void CombatMagicCasterReanimate::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatObject::SaveGame(a_buffer);
    SaveObject854fa0(a_buffer, inventoryItem.get());
    SaveObject854fa0(a_buffer, aimController.get());
    const ObjectRefHandle   handle = targetHandle;
    const RefrPointer18ff80 target(handle);
    a_buffer->SaveForm(target.get(), 0);
}
