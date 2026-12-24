// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dc8a0 ActorEquipManager::UpdateEquippedMagic
// Adapted bodies: none
#include "ActorEquipManager_6dc8a0.h"

// For an actor: runs the player callee when the actor is the global actor, then visits the actor's worn items with
// the unequip-all visitor when it has inventory changes. Then, for each hand whose equipped form is a spell,
// equips that spell again in the default equip slot of that hand.
void ActorEquipManager::UpdateEquippedMagic(Actor* a_subject)
{
    if (a_subject) {
        if (a_subject == g_actor31df300) {
            g_player3230778->sub_1406D1B90();
        }
        if (InventoryChanges* const changes = a_subject->GetInventoryChanges()) {
            UnequipAllVisitor visitor(a_subject);
            changes->VisitWornItems(visitor);
        }
    }
    // NOTE: original reads a_subject without a null check
    TESForm* const leftHand = a_subject->currentProcess->GetEquippedLeftHand();
    if (leftHand && leftHand->formType == FormType::Spell) {
        EquipSpell(a_subject, static_cast<SpellItem*>(leftHand), BGSDefaultObjectManager::GetLeftHandEquip());
    }
    TESForm* const rightHand = a_subject->currentProcess->GetEquippedRightHand();
    if (rightHand && rightHand->formType == FormType::Spell) {
        EquipSpell(a_subject, static_cast<SpellItem*>(rightHand), BGSDefaultObjectManager::GetRightHandEquip());
    }
}
