// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSEquipSlot: EXE_RTTI; the product named by the factory's type descriptor
// BGSEquipSlot::parentSlots, BGSEquipSlot::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot::BGSEquipSlot: GUESS(low); the inlined constructor
// BGSEquipSlot::unk3C: GUESS(low); the community header treats it as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSEquipSlot : public TESForm
{
public:
    // Starts with no parent slots and no flags and records the form type.
    BGSEquipSlot()
    {
        formType = FormType::EquipSlot;
        flags = 0;
    }
    ~BGSEquipSlot() override;

    BSTArray<BGSEquipSlot*> parentSlots;  // 20
    std::uint32_t flags;                  // 38
    std::uint32_t unk3C;                  // 3C
};
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot::parentSlots offset");
static_assert(offsetof(BGSEquipSlot, flags) == 0x38, "BGSEquipSlot::flags offset");
static_assert(sizeof(BGSEquipSlot) == 0x40, "the allocation size the creator requests");
