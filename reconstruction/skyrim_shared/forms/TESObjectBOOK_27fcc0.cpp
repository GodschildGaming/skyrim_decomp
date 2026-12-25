// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing, shaped like the merged unit TESSound_3887e0 (0x3887e0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27fcc0 TESObjectBOOK::InitItemImpl
// Adapted bodies: none taken over; the order of steps is like that of the merged TESSound_3887e0, and TestBit is the flag test helper of docs/matching-cookbook.md (rule 16).
#include "TESObjectBOOK_27fcc0.h"

// Sets up the form's components, then resolves the stored form IDs of the inventory model and the taught spell.
// A skill book whose actor value lies outside 6 to 24 loses its skill flag and gets the value -1.
void TESObjectBOOK::InitItemImpl()
{
    if (!TestBit(formFlags, kFormInitializedBit)) {
        BGSDestructibleObjectForm::Function1d2dc0(this);
        TESModelTextureSwap::Function1ed110(this);
        BGSPickupPutdownSounds::Function1db770(this);
        BGSKeywordForm::Function1d89d0(this);

        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(inventoryModel));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            inventoryModel = dynamic_cast<TESObjectSTAT*>(LookupByID(id));
        }

        if (data.flags & OBJ_BOOK::kTeachesSpell) {
            id = data.teaches.formID;
            if (id != 0) {
                AddCompileIndex(id, GetFile(-1));
                data.teaches.spell = dynamic_cast<SpellItem*>(LookupByID(id));
            }
        } else if (data.flags & OBJ_BOOK::kAdvancesActorValue) {
            const std::uint32_t skillIndex = data.teaches.actorValueToAdvance - kFirstBookSkill;
            if (skillIndex > kBookSkillRange) {
                data.flags &= ~OBJ_BOOK::kAdvancesActorValue;
                data.teaches.actorValueToAdvance = kNoBookSkill;
            }
        }

        SetFormFlag(true);
    }
}
