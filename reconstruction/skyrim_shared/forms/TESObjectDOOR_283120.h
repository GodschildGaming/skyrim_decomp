// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: adapted from the merged IsSliding, 0x2831c0 (reconstruction/skyrim_shared/forms/TESObjectDOOR.cpp); the flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, TESObjectDOOR::flags, TESObjectDOOR::kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectDOOR_283120, TESObjectDOOR_283120::Function283120: GUESS(low); the owner is a guess from the offset and from the neighbouring functions of TESObjectDOOR
#pragma once

#include <cstdint>

#include "TESObjectDOOR.h"

// The merged TESObjectDOOR with one more flag and function.
class TESObjectDOOR_283120 : public TESObjectDOOR
{
public:
    static constexpr std::uint8_t kHidden = 1 << 2;

    bool Function283120() const;  // compared: 0x283120
};
