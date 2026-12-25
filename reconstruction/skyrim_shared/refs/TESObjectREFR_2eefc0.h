// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the class views come from the sibling TESObjectREFR_2eeec0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2eefc0::GetBoundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x74
// TESObjectREFR_2eefc0: STANDIN GUESS(low); a view of TESObjectREFR
// g_boundMax31df358: GUESS(low)
#pragma once

#include "TESObjectREFR_2eeec0.h"

// The last maximum corner computed.
extern NiPoint3 g_boundMax31df358;  // external: 0x31df358

// The view in TESObjectREFR_2eeec0.h lacks this getter.
class TESObjectREFR_2eefc0 : public TESObjectREFR_2eeec0
{
public:
    // Virtual slot 0x74 in the game class; declared here as a plain member.
    NiPoint3 GetBoundMax() const;  // compared: 0x2eefc0
};
