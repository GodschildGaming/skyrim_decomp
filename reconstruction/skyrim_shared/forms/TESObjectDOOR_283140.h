// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR_283140: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectDOOR with the one member function and flag this unit needs
// TESObjectDOOR_283140::SetHidden: GUESS(low)
// TESObjectDOOR_283140::kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectDOOR.h"

// The merged TESObjectDOOR declares flags, but neither this setter nor the kHidden flag.
class TESObjectDOOR_283140 : public TESObjectDOOR
{
public:
    enum : std::uint8_t
    {
        kHidden = 1 << 2
    };

    void SetHidden(bool a_set);  // compared: 0x283140
};
static_assert(offsetof(TESObjectDOOR_283140, flags) == 0xB0, "TESObjectDOOR::flags offset");
