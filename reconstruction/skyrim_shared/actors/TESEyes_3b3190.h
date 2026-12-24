// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEyes_3b3190: GUESS(low); a view of the merged class, for a setter that it does not declare
// TESEyes_3b3190::SetPlayable: GUESS(low); named after the flag it sets
// TESEyes_3b3190::kPlayable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_set: GUESS(low)
#pragma once

#include <cstdint>

#include "TESEyes.h"

// The merged TESEyes holds the flags byte at 0x40 but does not declare this setter.
class TESEyes_3b3190 : public TESEyes
{
public:
    static constexpr std::uint8_t kPlayable = 1 << 0;

    void SetPlayable(bool a_set);  // compared: 0x3b3190
};
