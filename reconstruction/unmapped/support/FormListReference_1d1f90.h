// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSListForm: EXE_RTTI; the target type of the cast
// TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// FormListReference_1d1f90, Resolve1d1f90, unk00, list, a_owner: GUESS(low)
#pragma once

#include "../../skyrim_shared/world/TESImageSpaceModifiableForm_1e8670.h"

#include <cstddef>
#include <cstdint>

class BGSListForm : public TESForm
{
};

// guess: a member that points to a form list. While a file is loaded it holds the list's form ID.
class FormListReference_1d1f90
{
public:
    void Resolve1d1f90(TESForm* a_owner);  // compared: 0x1d1f90

    std::uint64_t unk00;  // 00
    BGSListForm* list;    // 08
};
static_assert(offsetof(FormListReference_1d1f90, list) == 0x8, "the pointer that is resolved");
