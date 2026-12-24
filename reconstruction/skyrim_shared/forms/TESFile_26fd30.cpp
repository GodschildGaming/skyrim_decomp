// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin 0xc00700 (reconstruction/unmapped/support/Objc00700.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26fd30 TESFile_26fd30::Function26fd30
// CI hash: 0x26fd30 ?Function26fd30@TESFile_26fd30@@QEAA_NPEAG@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0xc00700 (reconstruction/unmapped/support/Objc00700.cpp)
#include "TESFile_26fd30.h"

// Reads two bytes of the current chunk into a_value.
bool TESFile_26fd30::Function26fd30(std::uint16_t* a_value)
{
    return ReadData(a_value, sizeof(*a_value));
}
