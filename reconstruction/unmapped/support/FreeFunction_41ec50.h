// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, TESObjectWEAP: declared in unmapped/support/FreeFunction_41ecd0.h
// CalculateValue: GUESS(low); the name the function has in skyrim_shared/forms/TESObjectWEAP_28c120.h
// Function41e9b0, a_owner, a_weapon, a_ammo, a_condition, a_scale, a_flag: GUESS(low)
// gUnk31df2c0: GUESS(low); the name the global has in skyrim/ai/combat/CombatInventoryItemMelee_82d250.h
// fCombatDPSMeleeSpeedMult, fCombatDPSBowSpeedMult: GUESS(low); the values of the settings that the image registers under these names
// kBow41ec50, kCrossbow41ec50: GUESS(low); the numbers of kBow and kCrossbow in the community headers
#pragma once

#include <cstdint>

#include "FreeFunction_41ecd0.h"

constexpr std::int8_t kBow41ec50 = 7;
constexpr std::int8_t kCrossbow41ec50 = 9;

extern TESObjectWEAP* gUnk31df2c0;               // data at 0x31df2c0; the weapon of an unarmed attack
extern float          fCombatDPSMeleeSpeedMult;  // data at 0x20a7bf8
extern float          fCombatDPSBowSpeedMult;    // data at 0x20a7c10

// The damage of one hit.
float Function41e9b0(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, const void* a_ammo, float a_condition, float a_scale, bool a_flag);  // callee at 0x41e9b0

float CalculateValue(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, const void* a_ammo);  // compared: 0x41ec50
