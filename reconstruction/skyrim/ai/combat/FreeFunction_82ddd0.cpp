// Source exposure: mixed (community declarations; CrashLogger PDB declarations through the included header; the pinned image listing).
// Code origin: adapted from the merged twin skyrim/ai/combat/CombatInventoryItemShield_82df60.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82ddd0 CalculateShieldScore82ddd0
// CI hash: 0x82ddd0 ?CalculateShieldScore82ddd0@@YAMPEAVCombatController@@PEBVTESObjectARMO@@@Z
// Adapted bodies: the compared body, from its twin 0x82dcd0 (reconstruction/skyrim/ai/combat/CombatInventoryItemShield_82df60.cpp)
#include "FreeFunction_82ddd0.h"

// Scores the shield by its armor rating and the attacker's block skill, both as fractions.
float CalculateShieldScore82ddd0(CombatController* a_controller, const TESObjectARMO* a_armor)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    ActorValueOwner&      values = *attacker.actor;
    const float           rating = a_armor->armorRating * CombatInventoryItemShield::kScoreScale;
    return values.GetActorValue(ActorValue::kBlock) * rating * CombatInventoryItemShield::kScoreScale;
}
