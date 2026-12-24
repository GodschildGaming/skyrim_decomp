// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0xcba7c0 (reconstruction/skyrim_shared/forms/Ownercba7c0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xcba7c0 (reconstruction/skyrim_shared/forms/Ownercba7c0.cpp)
// TESFile_1cdc50, Function1cdc50: GUESS(low) STANDIN; the owner is inferred from the offset of the member and from the TESFile functions on both sides
// TESFile, TESFile::currentchunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstdint>

#include "TESFile_1ce0d0.h"

// A view of TESFile: the merged TESFile lacks this getter.
class TESFile_1cdc50 : public TESFile
{
public:
    std::uint32_t Function1cdc50() const;  // compared: 0x1cdc50
};
