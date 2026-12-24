// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// recordFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// kPrecalcDataOnly: GUESS(low); named after TESFile::IsPrecalcDataOnly, the CrashLogger PDB name of 0x1ce650, which reads this flag
// TESFile_1ce620, TESFile_1ce620::Function1ce620, a_set: GUESS(low); the owner is a guess from the offset and from the neighbouring functions of TESFile
#pragma once

#include <cstdint>

#include "TESFile_1ce440.h"

// The merged TESFile of 0x1ce440 with one more function.
class TESFile_1ce620 : public TESFile
{
public:
    static constexpr std::uint32_t kPrecalcDataOnly = 1u << 7;

    void Function1ce620(bool a_set);  // compared: 0x1ce620
};
