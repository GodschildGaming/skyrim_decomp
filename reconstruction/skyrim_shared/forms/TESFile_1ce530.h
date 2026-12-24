// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, recordFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// TESFile::RecordFlag, TESFile::RecordFlag::kAltered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); repeated in the class here
// TESFile_1ce530, TESFile_1ce530::SetAltered: GUESS(low); the owner is taken from the merged TESFile members around this address
#pragma once

#include <cstdint>

#include "TESFile_1ce440.h"

// The merged TESFile lacks this setter.
class TESFile_1ce530 : public TESFile
{
public:
    enum RecordFlag : std::uint32_t
    {
        kAltered = 1 << 1
    };

    void SetAltered(bool a_set);  // compared: 0x1ce530
};
