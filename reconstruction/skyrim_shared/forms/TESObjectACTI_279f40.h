// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// TESObjectACTI::RecordFlags, TESObjectACTI::RecordFlags::RecordFlag, TESObjectACTI::RecordFlags::RecordFlag::kDangerous: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); repeated in the class here
// TESObjectACTI_279f40, TESObjectACTI_279f40::SetDangerous: GUESS(low); the owner is taken from the merged TESObjectACTI members around this address
#pragma once

#include <cstdint>

#include "TESForm_2e3c90.h"

// guess: a member of TESObjectACTI, seen here only as a form. The merged TESObjectACTI lacks this setter.
class TESObjectACTI_279f40 : public TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDangerous = 1 << 17
        };
    };

    void SetDangerous(bool a_set);  // compared: 0x279f40
};
