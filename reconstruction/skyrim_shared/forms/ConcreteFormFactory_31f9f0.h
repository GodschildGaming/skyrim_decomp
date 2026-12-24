// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSListForm: EXE_RTTI; the product named by the factory's type descriptor
// BGSListForm::forms, scriptAddedTempForms, scriptAddedFormCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSListForm::BGSListForm: GUESS(low); the inlined constructor
// BGSListForm::unk44: GUESS(low); the community header treats it as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSListForm : public TESForm
{
public:
    // Starts with an empty list, resets the form data, records the form type and holds no forms added by scripts.
    BGSListForm()
    {
        InitializeData();
        formType = FormType::FormList;
        scriptAddedFormCount = 0;
        scriptAddedTempForms = nullptr;
    }
    ~BGSListForm() override;

    BSTArray<TESForm*> forms;                       // 20
    BSTArray<std::uint32_t>* scriptAddedTempForms;  // 38
    std::uint32_t scriptAddedFormCount;             // 40
    std::uint32_t unk44;                            // 44
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");
static_assert(offsetof(BGSListForm, scriptAddedTempForms) == 0x38, "BGSListForm::scriptAddedTempForms offset");
static_assert(offsetof(BGSListForm, scriptAddedFormCount) == 0x40, "BGSListForm::scriptAddedFormCount offset");
static_assert(sizeof(BGSListForm) == 0x48, "the allocation size the creator requests");
