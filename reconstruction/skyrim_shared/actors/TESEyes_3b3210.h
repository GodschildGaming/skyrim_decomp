// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x28e810 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x28e810 (reconstruction/skyrim_shared/forms/TESObjectWEAP.cpp)
// TESEyes_3b3210, Function3b3210, kNotFemaleBit: GUESS(low) STANDIN; the owner is inferred from the offset of the flags and from the TESEyes functions on both sides
// TESEyes, TESEyes::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header; the meaning of bit 2 is that of the community flag list
#pragma once

#include <cstdint>

#include "TESEyes.h"

// A view of TESEyes: the merged TESEyes lacks this getter.
class TESEyes_3b3210 : public TESEyes
{
public:
    // Set when the eyes are not for female characters.
    static constexpr std::uint32_t kNotFemaleBit = 2;

    bool Function3b3210() const;  // compared: 0x3b3210
};
