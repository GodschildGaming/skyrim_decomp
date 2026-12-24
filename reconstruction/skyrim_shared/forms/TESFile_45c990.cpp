// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin 0x6ed630 (reconstruction/unmapped/support/Obj6ed630.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45c990 TESFile_45c990::Function45c990
// CI hash: 0x45c990 ?Function45c990@TESFile_45c990@@QEAA_NPEAE@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0x6ed630 (reconstruction/unmapped/support/Obj6ed630.cpp)
#include "TESFile_45c990.h"

// Reads one byte of the current chunk into a_value.
bool TESFile_45c990::Function45c990(std::uint8_t* a_value)
{
    return ReadData(a_value, sizeof(*a_value));
}
