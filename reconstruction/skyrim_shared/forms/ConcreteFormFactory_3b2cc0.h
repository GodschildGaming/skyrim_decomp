// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESEyes: EXE_RTTI; the product named by the factory's type descriptor
// TESEyes::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEyes::TESEyes: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x3b2eb0 TESEyes::ctor
// TESEyes::unk41, TESEyes::unk42, TESEyes::unk44: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESEyes : public TESForm, public TESFullName, public TESTexture
{
public:
    // The bases set themselves up; records the form type and clears the flags.
    TESEyes()
    {
        formType = FormType::Eyes;
        flags = 0;
    }
    ~TESEyes() override;

    std::uint8_t flags;   // 40
    std::uint8_t unk41;   // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
};
static_assert(offsetof(TESEyes, flags) == 0x40, "TESEyes::flags offset");
static_assert(sizeof(TESEyes) == 0x48, "the allocation size the creator requests");
