// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// TESObjectREFR::RecordFlags, TESObjectREFR::RecordFlags::RecordFlag, TESObjectREFR::RecordFlags::RecordFlag::kDontHavokSettle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); repeated in the class here
// TESObjectREFR_2e4960, TESObjectREFR_2e4960::SetDontHavokSettle: GUESS(low); the owner is taken from the merged TESObjectREFR members around this address
#pragma once

#include <cstdint>

#include "../forms/TESForm_2e3c90.h"

// guess: a member of TESObjectREFR, seen here only as a form. The merged TESObjectREFR lacks this setter.
class TESObjectREFR_2e4960 : public TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDontHavokSettle = 1 << 29
        };
    };

    void SetDontHavokSettle(bool a_set);  // compared: 0x2e4960
};
