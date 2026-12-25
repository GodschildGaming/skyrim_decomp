// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; symbol-file names through the merged headers of the class).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDialoguePackageData, TESPackageData, TESTopic: EXE_RTTI
// ptopic: SYMBOLS(fo4-pdb); as in TESDialoguePackageData_49fff0.h
// TESDialoguePackageData_4a0290::InitItem: GUESS(medium); the name TESUseWeaponPackageData_4a1bf0.h has for this step of its class
// GetFormFile, AddFormCompileIndex, LookupFormByID: GUESS(low); as in BGSMenuDisplayObject_1d8ff0.h, for TESForm::GetFile, TESForm::AddCompileIndex and TESForm::LookupByID
// TESDialoguePackageData_4a0290, TESPackageData_4a0290, Slot01, Slot02, unk08, a_owner, a_id, a_file, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/dialogue/TESTopic.h"

// guess: free-function spellings; TESForm.h declares none of the three
TESFile* GetFormFile(TESForm* a_form, std::int32_t a_index);       // callee at 0x1e5ae0
void     AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                   // callee at 0x1e5860

// Only the slots up to the compared one are declared.
class TESPackageData_4a0290
{
public:
    virtual ~TESPackageData_4a0290();         // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void InitItem(TESForm* a_owner);  // 03
};

// The merged TESDialoguePackageData headers do not declare this override.
class TESDialoguePackageData_4a0290 : public TESPackageData_4a0290
{
public:
    void InitItem(TESForm* a_owner) override;  // compared: 0x4a0290

    std::uint64_t unk08;   // 08
    TESTopic*     ptopic;  // 10
};
static_assert(offsetof(TESDialoguePackageData_4a0290, ptopic) == 0x10, "ptopic offset");
