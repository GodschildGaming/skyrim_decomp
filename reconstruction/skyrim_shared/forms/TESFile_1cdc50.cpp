// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0xcba7c0 (reconstruction/skyrim_shared/forms/Ownercba7c0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cdc50 TESFile_1cdc50::Function1cdc50
// CI hash: 0x1cdc50 ?Function1cdc50@TESFile_1cdc50@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xcba7c0 (reconstruction/skyrim_shared/forms/Ownercba7c0.cpp)
#include "TESFile_1cdc50.h"

// Returns the identifier of the chunk the file is positioned at.
std::uint32_t TESFile_1cdc50::Function1cdc50() const
{
    return currentchunkID;
}
