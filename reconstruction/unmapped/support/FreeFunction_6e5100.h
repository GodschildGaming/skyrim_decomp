// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Job_Actor_movement: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// kActorMovementJobList, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
// ProcessLists, g_processLists219e570: from FreeFunction_6e5040.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e5040.h"

constexpr std::int32_t kActorMovementJobList = 0x4;

void Job_Actor_movement(void*);  // compared: 0x6e5100
