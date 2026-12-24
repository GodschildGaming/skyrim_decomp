// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x283190 (reconstruction/unmapped/support/Obj283190.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR_2831e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectDOOR with the one member function this unit needs
// TESObjectDOOR_2831e0::SetSliding: GUESS(low)
#pragma once

#include <cstddef>

#include "TESObjectDOOR.h"

// The merged TESObjectDOOR declares flags and kSliding, but not this setter.
class TESObjectDOOR_2831e0 : public TESObjectDOOR
{
public:
    void SetSliding(bool a_set);  // compared: 0x2831e0
};
static_assert(offsetof(TESObjectDOOR_2831e0, flags) == 0xB0, "TESObjectDOOR::flags offset");
