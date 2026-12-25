// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x15fed0 (reconstruction/skyrim_shared/extradata/ExtraDataList_15fed0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraOwnership: EXE_RTTI
// SetOwnerForm: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraOwnership::ExtraOwnership, ExtraOwnership::owner, TESForm, TESForm::IsTemporaryFormID, kOwnership: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_allowCreatedOwner_tls_0x5d8, a_owner: GUESS(low)
// ExtraDataList_15fda0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_15fed0.h"

// guess: set while a thread may store a form that was created at run time.
extern __declspec(thread) bool g_allowCreatedOwner_tls_0x5d8;

// The kind the list files this record under.
constexpr ExtraDataType kOwnership = static_cast<ExtraDataType>(0x21);

// Only the test of the form ID is used here; the shared form header declares another ExtraDataList.
class TESForm
{
public:
    bool IsTemporaryFormID();  // callee at 0x1e6010
};

// Who owns a reference.
class ExtraOwnership : public BSExtraData
{
public:
    explicit ExtraOwnership(TESForm* a_owner);
    ~ExtraOwnership() override;

    TESForm* owner;  // 10
};
static_assert(sizeof(ExtraOwnership) == 0x18, "ExtraOwnership size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_15fda0 : public ExtraDataList
{
public:
    void SetOwnerForm(TESForm* a_owner);  // compared: 0x15fda0
};
