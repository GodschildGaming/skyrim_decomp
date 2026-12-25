// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling sources through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: from declarations/TESForm.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESFile and AutoScrapBuffer: from TESDescription_1e1590.h, labelled there
// BGSVoiceType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVoiceType::Load, BGSVoiceType::data, a_mod, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x6 of the voice type table holds the compared function, and CrashLogger calls it ReadFromFileStream
// context, buffer, text, chunkId, kVoiceTypeForm, kMaxEditorIDSize: GUESS(low)
// BGSVoiceType::Function1e6900, BGSVoiceType::Function1e6640, BGSVoiceType::SetFormFlag: GUESS(low); three TESForm helpers that the shared TESForm header lacks, so they are declared here
// BGSVoiceType::unk21, BGSVoiceType::unk28: GUESS(low); the second is the community header's formEditorID, which this function does not touch
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/TESForm.h"
#include "skyrim_shared/forms/TESDescription_1e1590.h"

// The form type number of voice types.
constexpr std::uint32_t kVoiceTypeForm = 0x62;

// The most bytes read for an editor ID.
constexpr std::uint32_t kMaxEditorIDSize = 0x200;

class BGSVoiceType : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3aebd0

    void Function1e6900(TESFile* a_mod);  // callee at 0x1e6900
    void Function1e6640(TESFile* a_mod);  // callee at 0x1e6640
    void SetFormFlag(bool a_set);         // callee at 0x1e60b0

    std::uint8_t data;         // 20
    std::uint8_t unk21[0x7];   // 21
    std::uint8_t unk28[0x10];  // 28
};
static_assert(offsetof(BGSVoiceType, data) == 0x20, "BGSVoiceType::data offset");
static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType size");
