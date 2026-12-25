// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function41db50, RaceData_41db50, RaceData_41db50::rate148, a_part: GUESS(low)
// Obj41db80, Actor41db80, RaceData41db80: from unmapped/support/Obj41db80.h, labelled there
#pragma once

#include <cstddef>

#include "unmapped/support/Obj41db80.h"

// RaceData41db80 with the rate that follows its last member.
class RaceData_41db50 : public RaceData41db80
{
public:
    float rate148;  // 148
};
static_assert(offsetof(RaceData_41db50, rate148) == 0x148, "RaceData_41db50::rate148 offset");

float Function41db50(Obj41db80* a_part);  // compared: 0x41db50
