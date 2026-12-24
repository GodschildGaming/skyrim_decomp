// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x1c6bb0 (reconstruction/unmapped/support/Obj1c6bb0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x1c6bb0 (reconstruction/unmapped/support/Obj1c6bb0.cpp)
// TESFile_1cd290, Function1cd290, unk2A8: GUESS(low) STANDIN; the owner is inferred from the offset of the member and from the TESFile functions on both sides
// TESFile, unk2D8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class is declared in the included header, the member is the community layout's 8-byte unknown at this offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESFile_1ce0d0.h"

// A view of TESFile: the merged class ends before the member read here.
class TESFile_1cd290 : public TESFile
{
public:
    std::uint64_t Function1cd290() const;  // compared: 0x1cd290

    std::uint8_t unk2A8[0x30];  // 2A8
    std::uint64_t unk2D8;       // 2D8
};
static_assert(offsetof(TESFile_1cd290, unk2D8) == 0x2D8, "unk2D8 offset");
