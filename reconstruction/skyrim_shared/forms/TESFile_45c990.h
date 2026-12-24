// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin 0x6ed630 (reconstruction/unmapped/support/Obj6ed630.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6ed630 (reconstruction/unmapped/support/Obj6ed630.cpp)
// TESFile_45c990, Function45c990, a_value: GUESS(low) STANDIN; the owner is inferred from the callee, which takes the same object
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the included header
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstdint>

#include "skyrim/ai/BGSPackageDataRefOLD_44dea0.h"

// A view of TESFile: the merged TESFile lacks this reader.
class TESFile_45c990 : public TESFile
{
public:
    bool Function45c990(std::uint8_t* a_value);  // compared: 0x45c990; calls ReadData at 0x1cdd10
};
