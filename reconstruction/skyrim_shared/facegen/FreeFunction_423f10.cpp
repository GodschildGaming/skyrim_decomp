// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x423e50 (reconstruction/skyrim_shared/facegen/FreeFunction_423e50.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x423f10 Function423f10
// Adapted bodies: the compared body, from its twin 0x423e50 (reconstruction/skyrim_shared/facegen/FreeFunction_423e50.cpp, same change)
#include "FreeFunction_423f10.h"

constexpr float kDegreesToRadians423f10 = 0.017453292f;
constexpr float kHalfPi423f10 = 1.5707964f;

// Turns the angle limit of a game setting into a symmetric range in radians, at most a quarter turn to each side.
void Function423f10(float& a_minimum, float& a_maximum)
{
    a_maximum = g_setting20b0400.data * kDegreesToRadians423f10;
    if (a_maximum < 0.0f) {
        a_maximum = 0.0f;
    }
    if (a_maximum > kHalfPi423f10) {
        a_maximum = kHalfPi423f10;
    }
    a_minimum = -a_maximum;
}
