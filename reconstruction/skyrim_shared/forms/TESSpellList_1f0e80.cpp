// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_6_f4_mbsscraparray-bstarray.cpp:112
// 0x1f0e80 TESSpellList::InitComponent
// CI hash: 0x1f0e80 ?InitComponent@TESSpellList@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: TESSpellList::InitComponent follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESSpellList_1f0e80.h"

namespace
{
// Form types a spell list may name.
enum SpellFormType : std::uint8_t
{
    kSpell = 0x16,
    kLeveledSpell = 0x52,
    kShout = 0x77
};
}

// Turns the loaded form IDs into forms and sorts them into spells, leveled spells and shouts.
void TESSpellList::InitComponent(TESForm* a_owner)
{
    if (!GetSpellData()) {
        return;
    }

    TESFile* file = a_owner ? FormLookup1f0e80::GetFile(a_owner, -1) : nullptr;

    BSScrapArray1f0e80<SpellItem*>   foundSpells(GetSpellCount());
    BSScrapArray1f0e80<TESLevSpell*> foundLevSpells(GetSpellCount());
    BSScrapArray1f0e80<TESShout*>    foundShouts(GetSpellCount());

    for (std::uint32_t i = 0; i < GetSpellCount(); ++i) {
        std::uint32_t formID = GetSpellData()->GetSpell(i).GetFormID();
        FormLookup1f0e80::AddCompileIndex(formID, file);
        TESForm* form = FormLookup1f0e80::LookupByID(formID);

        if (!form) {
            SetSpell(i, nullptr);
            // NOTE: original quirk: the owner's editor ID is asked for and not used.
            if (a_owner && !g_editorIDQueryBusy21a3788) {
                g_editorIDQueryBusy21a3788 = true;
                a_owner->GetFormEditorID();
                g_editorIDQueryBusy21a3788 = false;
            }
            continue;
        }

        SetSpell(i, nullptr);
        switch (static_cast<std::uint8_t>(form->formType)) {
        case kSpell: {
            SpellItem* spell = SpellSlot<SpellItem>::Cast(form);
            SetSpell(i, spell);
            foundSpells.push_back(spell);
            break;
        }
        case kLeveledSpell: {
            TESLevSpell* levSpell = SpellSlot<TESLevSpell>::Cast(form);
            if (levSpell) {
                foundLevSpells.push_back(levSpell);
            }
            break;
        }
        case kShout: {
            TESShout* shout = SpellSlot<TESShout>::Cast(form);
            if (shout) {
                foundShouts.push_back(shout);
            }
            break;
        }
        }
    }

    const std::uint32_t numLevSpells = foundLevSpells.Count();
    const std::uint32_t numShouts = foundShouts.Count();
    const std::uint32_t otherCount = numShouts + numLevSpells;

    // The spell array is replaced when some of its entries were no plain spells.
    if (otherCount != 0 || foundSpells.Count() != GetSpellCount()) {
        SpellSlot<SpellItem>* newSpells = nullptr;
        if (!foundSpells.empty()) {
            newSpells = SpellSlot<SpellItem>::Allocate(foundSpells.Count());
            foundSpells.CopyTo(newSpells);
        }
        delete[] GetSpellData()->spells;
        GetSpellData()->spells = newSpells;
        GetSpellData()->numSpells = foundSpells.Count();
    }

    if (numLevSpells) {
        GetSpellData()->levSpells = SpellSlot<TESLevSpell>::Allocate(numLevSpells);
        for (std::uint32_t i = 0; i < numLevSpells; ++i) {
            GetSpellData()->GetLeveledSpell(i).spell = foundLevSpells[i];
        }
        GetSpellData()->numLevSpells = numLevSpells;
    }

    if (numShouts) {
        GetSpellData()->shouts = SpellSlot<TESShout>::Allocate(numShouts);
        for (std::uint32_t i = 0; i < numShouts; ++i) {
            GetSpellData()->GetShout(i).spell = foundShouts[i];
        }
        GetSpellData()->numShouts = numShouts;
    }
}
