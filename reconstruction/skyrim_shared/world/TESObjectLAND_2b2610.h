// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: EXE_RTTI; declared in the included merged header
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND_2b2610, TESObjectLAND_2b2610::SetDataFlag3, TESObjectLAND_2b2610::kFlag3: GUESS(low); the owner is taken from the merged TESObjectLAND members around this address, the bit has no known meaning
#pragma once

#include <cstdint>

#include "TESObjectLAND_2ad240.h"

// guess: a member of the land form. The merged TESObjectLAND lacks this setter.
class TESObjectLAND_2b2610 : public TESObjectLAND
{
public:
    static constexpr std::uint32_t kFlag3 = 1u << 3;

    void SetDataFlag3(bool a_set);  // compared: 0x2b2610
};
