// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Job_Combat_and_magic: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// CombatManager: STANDIN GUESS(low); a guess at the type of the global, as the merged unit skyrim/magic/CalmEffect_5e57c0.h types it
// CombatManager::Function851f50: GUESS(low)
// g_combatManager3254a78: GUESS(low); named as in the merged unit skyrim/magic/CalmEffect_5e57c0.h
// kCombatJobList, kCombatDoneEvent, kMagicDoneEvent, a_list, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
// ProcessLists, g_processLists219e570: from FreeFunction_6e5040.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e5040.h"

class CombatManager
{
public:
    void Function851f50(JobList* a_list);  // 0x851f50
};

extern CombatManager* g_combatManager3254a78;

constexpr std::int32_t  kCombatJobList = 0x2;
constexpr std::uint32_t kCombatDoneEvent = 0xA;
constexpr std::uint32_t kMagicDoneEvent = 0xB;

void Job_Combat_and_magic(void*);  // compared: 0x6e5420
