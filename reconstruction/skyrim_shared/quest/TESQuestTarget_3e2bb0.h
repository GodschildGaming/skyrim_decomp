// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuestTarget_3e2bb0: GUESS(low); a view of the merged class, for a setter that it does not declare
// TESQuestTarget_3e2bb0::SetIgnoreLocks: GUESS(low); the 2013 map has only the getter, GetIgnoreLocks
// TESQuestTarget_3e2bb0::kCompassMarkerIgnoresLocks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_set: GUESS(low)
#pragma once

#include <cstdint>

#include "TESQuestTarget_3e2be0.h"

// The merged TESQuestTarget holds the flags byte at 0x00 but does not declare this setter.
class TESQuestTarget_3e2bb0 : public TESQuestTarget
{
public:
    static constexpr std::uint8_t kCompassMarkerIgnoresLocks = 1 << 0;

    void SetIgnoreLocks(bool a_set);  // compared: 0x3e2bb0
};
