// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCameraPath_316fb0: GUESS(low); a view of the merged class, for a setter that it does not declare
// BGSCameraPath_316fb0::SetAllowNoShots: GUESS(low); the 2013 map has only the getter, GetAllowNoShots
// BGSCameraPath_316fb0::kAllowNoShots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_set: GUESS(low)
#pragma once

#include <cstdint>

#include "BGSCameraPath.h"

// The merged BGSCameraPath holds the path flags at 0x38 but does not declare this setter.
class BGSCameraPath_316fb0 : public BGSCameraPath
{
public:
    static constexpr std::uint8_t kAllowNoShots = 1 << 7;

    void SetAllowNoShots(bool a_set);  // compared: 0x316fb0
};
