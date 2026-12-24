// Source exposure: mixed (the pinned image listing and its game setting table; CommonLibSSE-NG declarations).
// Code origin: adapted from the matched twin 0x41f5c0 (skyrim_shared/actors/Owner41f5c0.cpp), itself a twin of 0x41d550; the setting is read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41e820 Function41e820
// CI hash: 0x41e820 ?Function41e820@@YAMM@Z
// Adapted bodies: the compared body, from its twin 0x41f5c0 (skyrim_shared/actors/Owner41f5c0.cpp).
#include "FreeFunction_41e820.h"

// Scales a value by the combat AI's multiplier for ranged weapons.
float Function41e820(float a_value)
{
    return g_aiRangedWeaponMult_20a43b0.data.f * a_value;
}
