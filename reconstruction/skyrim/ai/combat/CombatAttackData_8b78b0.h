// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatAttackData, CombatAttackData::CombatAttackData, BGSAttackData: SYMBOLS(tesv-2013-map)
// AITimer: STANDIN SYMBOLS(tesv-2013-map); partial copy, only its constructor
// AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// attackData, attackVector, attackTranslation, attackDistance, attackTime, executeTimer: GUESS(low); after the getters the map lists, which vector and which number is which is not shown
#pragma once

#include <cstddef>

#include "../../../gamebryo/nimain/NiPoint3_edbd10.h"

class BGSAttackData;

class AITimer
{
public:
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    float aiTimer;  // 00
    float timer;    // 04
};

class CombatAttackData
{
public:
    CombatAttackData();

    BGSAttackData* attackData;         // 00
    NiPoint3       attackVector;       // 08
    NiPoint3       attackTranslation;  // 14
    float          attackDistance;     // 20
    float          attackTime;         // 24
    AITimer        executeTimer;       // 28
};
static_assert(offsetof(CombatAttackData, attackTranslation) == 0x14, "attackTranslation offset");
static_assert(offsetof(CombatAttackData, executeTimer) == 0x28, "executeTimer offset");
static_assert(sizeof(CombatAttackData) == 0x30, "CombatAttackData size");
