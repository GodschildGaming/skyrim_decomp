// Source exposure: mixed (the pinned image listing and its game setting table; CommonLibSSE-NG declarations).
// Code origin: adapted from the matched twin 0x41f5c0 (skyrim_shared/actors/Owner41f5c0.cpp), itself a twin of 0x41d550; the setting is read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function41e820, a_value: GUESS(low)
// g_aiRangedWeaponMult_20a43b0: GUESS(medium); named after the setting name that the image stores in this object
// Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the included header
#pragma once

#include "../../skyrim/ai/combat/CombatInventoryItem_82ce60.h"

// Game setting: the combat AI's multiplier for ranged weapons.
extern Setting g_aiRangedWeaponMult_20a43b0;

float Function41e820(float a_value);  // compared: 0x41e820
