// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// TESWorldSpace::RecordFlags, TESWorldSpace::RecordFlags::RecordFlag, TESWorldSpace::RecordFlags::RecordFlag::kCantWait: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); repeated in the class here
// TESWorldSpace_30dc00, TESWorldSpace_30dc00::SetDisallowsWaiting: GUESS(low); the owner is taken from the merged TESWorldSpace members around this address
#pragma once

#include <cstdint>

#include "../forms/TESForm_2e3c90.h"

// guess: a member of TESWorldSpace, seen here only as a form. The merged TESWorldSpace lacks this setter.
class TESWorldSpace_30dc00 : public TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kCantWait = 1 << 19
        };
    };

    void SetDisallowsWaiting(bool a_set);  // compared: 0x30dc00
};
