// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHeadPart_3909f0: GUESS(low); a view of the merged class, for a setter that it does not declare
// BGSHeadPart_3909f0::SetPlayable: GUESS(low); the 2013 map has only the getter, IsPlayable
// a_set: GUESS(low)
#pragma once

#include "BGSHeadPart.h"

// The merged BGSHeadPart holds the flags byte at 0x68 and its playable bit, but does not declare this setter.
class BGSHeadPart_3909f0 : public BGSHeadPart
{
public:
    void SetPlayable(bool a_set);  // compared: 0x3909f0
};
