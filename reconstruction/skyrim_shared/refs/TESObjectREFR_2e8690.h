// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the reference view comes from the merged TESObjectREFR.h
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2e8690::GetWeightInContainer: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges_2e8690::GetInventoryWeight, ExtraDataList_2e8690::GetInventoryChanges, TESContainer_2e8690::GetItemWeight, Actor_2e8690::GetTotalCarryWeight_1405E1860: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR_2e8690, InventoryChanges_2e8690, ExtraDataList_2e8690, TESContainer_2e8690, Actor_2e8690: STANDIN GUESS(low); views of TESObjectREFR, InventoryChanges, ExtraDataList, TESContainer and Actor
// TESObjectREFR_2e8690::GetBaseContainer, TESObjectREFR_2e8690::IsPlayer, TESObjectREFR_2e8690::AsActor: GUESS(low)
#pragma once

#include "TESObjectREFR.h"

// The merged InventoryChanges lacks this member.
class InventoryChanges_2e8690 : public InventoryChanges
{
public:
    float GetInventoryWeight();  // external: 0x23b710
};

// The merged ExtraDataList declares this getter with a form type; this caller passes none.
class ExtraDataList_2e8690 : public ExtraDataList
{
public:
    InventoryChanges_2e8690* GetInventoryChanges() const;  // external: 0x164c20
};

// The merged TESContainer lacks this member.
class TESContainer_2e8690 : public TESContainer
{
public:
    float GetItemWeight();  // external: 0x1e0a80
};

class Actor_2e8690;

// The merged TESObjectREFR lacks these members.
class TESObjectREFR_2e8690 : public TESObjectREFR
{
public:
    float GetWeightInContainer();  // compared: 0x2e8690

    // The container component of the base object, or null when it has none.
    TESContainer* GetBaseContainer() const
    {
        TESContainer* container = nullptr;
        TESBoundObject* base = GetBaseObject();
        if (base) {
            switch (base->formType) {
            case FormType::Container:
                container = static_cast<TESObjectCONT*>(static_cast<TESBoundAnimObject*>(base));
                break;
            case FormType::NPC:
                container = static_cast<TESNPC*>(static_cast<TESBoundAnimObject*>(base));
                break;
            }
        }
        return container;
    }

    bool IsPlayer() const
    {
        return reinterpret_cast<const PlayerCharacter*>(this) == PlayerCharacter::singleton;
    }

    // This reference as an actor, or null when its form type is another one.
    Actor_2e8690* AsActor();
};

class Actor_2e8690 : public TESObjectREFR_2e8690
{
public:
    float GetTotalCarryWeight_1405E1860();  // external: 0x685f70
};

inline Actor_2e8690* TESObjectREFR_2e8690::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor_2e8690*>(this) : nullptr;
}
