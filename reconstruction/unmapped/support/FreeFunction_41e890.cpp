// Source exposure: mixed (the pinned image listing and its game setting table; CommonLibSSE-NG declarations).
// Code origin: adapted from the matched twin 0x41f5c0 (skyrim_shared/actors/Owner41f5c0.cpp), itself a twin of 0x41d550; the setting is read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41e890 Function41e890
// CI hash: 0x41e890 ?Function41e890@@YAMM@Z
// Adapted bodies: the compared body, from its twin 0x41f5c0 (skyrim_shared/actors/Owner41f5c0.cpp).
#include "FreeFunction_41e890.h"

// Scales a value by the combat AI's multiplier for magic spells, as 0x41e870 does; how the two uses differ is not known.
float Function41e890(float a_value)
{
    return g_aiMagicSpellMult_20a43c8.data.f * a_value;
}
