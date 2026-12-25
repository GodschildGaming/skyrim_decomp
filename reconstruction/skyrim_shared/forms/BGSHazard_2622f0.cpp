// Source exposure: mixed (community headers; an F3 sibling that one helper resembles; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged 0x315bf0 (reconstruction/skyrim_shared/audio/BGSAcousticSpace_315bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the origin check after drafting; the body was not opened; TestBit comes from the merged 0x315bf0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2622f0 BGSHazard::InitItemImpl
// CI hash: 0x2622f0 ?InitItemImpl@BGSHazard@@UEAAXXZ
// Adapted bodies: TestBit and the way an ID is resolved, from the merged unit for 0x315bf0 (reconstruction/skyrim_shared/audio/BGSAcousticSpace_315bf0.cpp)
#include "BGSHazard_2622f0.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Turns the form IDs stored in the hazard data into forms, once, and marks the form initialized.
void BGSHazard::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data.light));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            data.light = dynamic_cast<TESObjectLIGH*>(LookupByID(id));
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data.sound));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            data.sound = BGSSoundDescriptorForm::Function559a10(id);
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data.spell));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            data.spell = dynamic_cast<MagicItem*>(LookupByID(id));
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data.impactDataSet));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            data.impactDataSet = dynamic_cast<BGSImpactDataSet*>(LookupByID(id));
        }
        ResolveImageSpaceModifier(this);
        SetFormFlag(true);
    }
}
