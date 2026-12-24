// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR_2830f0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectDOOR with the one member function and flag this unit needs
// TESObjectDOOR_2830f0::SetAutomatic: GUESS(low)
// TESObjectDOOR_2830f0::kAutomatic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectDOOR.h"

// The merged TESObjectDOOR declares flags, but neither this setter nor the kAutomatic flag.
class TESObjectDOOR_2830f0 : public TESObjectDOOR
{
public:
    enum : std::uint8_t
    {
        kAutomatic = 1 << 1
    };

    void SetAutomatic(bool a_set);  // compared: 0x2830f0
};
static_assert(offsetof(TESObjectDOOR_2830f0, flags) == 0xB0, "TESObjectDOOR::flags offset");
