// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocationRecord8558a0, LocationRecord8558a0::location, LocationRecord8558a0::unk18, LocationRecord8558a0::unk1C: GUESS(low); the load at 0x857470 keeps an array of these at offset 0x80 of its object
#pragma once

#include "CombatSearchLocation_822d20.h"

// A place in the world and one value about it.
struct LocationRecord8558a0
{
    LocationRecord8558a0();  // compared: 0x8558a0

    BGSWorldLocation location;  // 00
    float            unk18;     // 18
    std::uint32_t    unk1C;     // 1C
};
static_assert(offsetof(LocationRecord8558a0, unk18) == 0x18, "LocationRecord8558a0::unk18 offset");
static_assert(sizeof(LocationRecord8558a0) == 0x20, "LocationRecord8558a0 size");
