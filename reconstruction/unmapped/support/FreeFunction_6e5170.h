// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Job_Actor_animation: CRASHLOGGER_PDB(59818@2026.10.24)
// kActorAnimationJobList, kActorAnimationDoneEvent, threadBitScope, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
// ThreadBitScope: from FreeFunction_6e54d0.h, labelled there
// ProcessLists, g_processLists219e570: from FreeFunction_6e5040.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e5040.h"
#include "FreeFunction_6e54d0.h"

constexpr std::int32_t  kActorAnimationJobList = 0x5;
constexpr std::uint32_t kActorAnimationDoneEvent = 0x7;

void Job_Actor_animation(void*);  // compared: 0x6e5170
