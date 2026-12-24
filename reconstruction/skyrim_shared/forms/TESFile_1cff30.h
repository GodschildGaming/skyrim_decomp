// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and permitted sibling code through the included header).
// Code origin: adapted from its twin 0x1ce510 (reconstruction/skyrim_shared/forms/TESFile_1cd5d0.cpp); the flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// recordFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// TESFile::kTempIDOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile_1cff30, TESFile_1cff30::Function1cff30: GUESS(low); the owner is a guess from the offset and from the neighbouring functions of TESFile
#pragma once

#include <cstdint>

#include "TESFile_1ce440.h"

// The merged TESFile of 0x1ce440 with one more function.
class TESFile_1cff30 : public TESFile
{
public:
    static constexpr std::uint8_t kTempIDOwner = 1 << 5;

    bool Function1cff30() const;  // compared: 0x1cff30
};
