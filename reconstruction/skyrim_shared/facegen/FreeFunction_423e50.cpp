// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x423e50 Function423e50
// Adapted bodies: none
#include "FreeFunction_423e50.h"

constexpr float kDegreesToRadians423e50 = 0.017453292f;
constexpr float kHalfPi423e50 = 1.5707964f;

// Turns the angle limit of a game setting into a symmetric range in radians, at most a quarter turn to each side.
void Function423e50(float& a_minimum, float& a_maximum)
{
    a_maximum = g_setting20b03b8.data * kDegreesToRadians423e50;
    if (a_maximum < 0.0f) {
        a_maximum = 0.0f;
    }
    if (a_maximum > kHalfPi423e50) {
        a_maximum = kHalfPi423e50;
    }
    a_minimum = -a_maximum;
}
