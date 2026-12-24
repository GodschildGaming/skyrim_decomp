// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin 0xc00700 (reconstruction/unmapped/support/Objc00700.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xc00700 (reconstruction/unmapped/support/Objc00700.cpp)
// TESFile_26fd30, Function26fd30, a_value: GUESS(low) STANDIN; the owner is inferred from the callee, which takes the same object
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the included header
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstdint>

#include "skyrim/ai/BGSPackageDataRefOLD_44dea0.h"

// A view of TESFile: the merged TESFile lacks this reader.
class TESFile_26fd30 : public TESFile
{
public:
    bool Function26fd30(std::uint16_t* a_value);  // compared: 0x26fd30; calls ReadData at 0x1cdd10
};
