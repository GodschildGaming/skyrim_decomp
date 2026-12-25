// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatStyleGeneralData, offensiveMult, defensiveMult, groupOffensiveMult, meleeScoreMult, magicScoreMult, rangedScoreMult, shoutScoreMult, unarmedScoreMult, staffScoreMult, avoidThreatChance: CRASHLOGGER_PDB(59818@2026.10.24); that the compared constructor belongs to this class is a guess from the size and the default values
#pragma once

// How strongly a combat style favours each way of fighting.
class CombatStyleGeneralData
{
public:
    CombatStyleGeneralData();  // compared: 0x269960

    float offensiveMult;       // 00
    float defensiveMult;       // 04
    float groupOffensiveMult;  // 08
    float meleeScoreMult;      // 0C
    float magicScoreMult;      // 10
    float rangedScoreMult;     // 14
    float shoutScoreMult;      // 18
    float unarmedScoreMult;    // 1C
    float staffScoreMult;      // 20
    float avoidThreatChance;   // 24
};
static_assert(sizeof(CombatStyleGeneralData) == 0x28, "CombatStyleGeneralData size");
