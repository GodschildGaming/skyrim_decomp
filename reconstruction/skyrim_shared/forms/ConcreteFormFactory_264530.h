// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSOutfit: EXE_RTTI; the product named by the factory's type descriptor
// BGSOutfit::outfitItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOutfit::BGSOutfit: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x2646f0 BGSOutfit::ctor
// InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is kept as a bare pointer
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSOutfit : public TESForm
{
public:
    // Starts with an empty item list, resets the form data and records the form type.
    BGSOutfit()
    {
        InitializeData();
        formType = FormType::Outfit;
    }
    ~BGSOutfit() override;

    BSTArray<TESForm*> outfitItems;  // 20
};
static_assert(offsetof(BGSOutfit, outfitItems) == 0x20, "BGSOutfit::outfitItems offset");
static_assert(sizeof(BGSOutfit) == 0x38, "the allocation size the creator requests");
