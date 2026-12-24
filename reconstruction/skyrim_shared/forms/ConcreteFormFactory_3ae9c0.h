// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSVoiceType: EXE_RTTI; the product named by the factory's type descriptor
// BGSVoiceType::BGSVoiceType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x3aeb50 BGSVoiceType::BGSVoiceType
// VOICE_TYPE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VOICE_TYPE_DATA::flags, BGSVoiceType::data, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk21, unk22, unk24: GUESS(low); the community header treats them as padding
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

struct VOICE_TYPE_DATA
{
    std::uint8_t flags;  // 0
};
static_assert(sizeof(VOICE_TYPE_DATA) == 0x1, "VOICE_TYPE_DATA size");

class BGSVoiceType : public TESForm
{
public:
    // Starts without an editor id, records the form type and clears the flags.
    BGSVoiceType()
    {
        formType = FormType::VoiceType;
        data.flags = 0;
    }
    ~BGSVoiceType() override;

    VOICE_TYPE_DATA data;   // 20
    std::uint8_t unk21;     // 21
    std::uint16_t unk22;    // 22
    std::uint32_t unk24;    // 24
    BSString formEditorID;  // 28
};
static_assert(offsetof(BGSVoiceType, data) == 0x20, "BGSVoiceType::data offset");
static_assert(offsetof(BGSVoiceType, formEditorID) == 0x28, "BGSVoiceType::formEditorID offset");
static_assert(sizeof(BGSVoiceType) == 0x38, "the allocation size the creator requests");
