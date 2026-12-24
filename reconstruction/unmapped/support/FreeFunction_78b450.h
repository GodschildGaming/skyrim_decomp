// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BeginLowActorUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// SetEvent: OBSERVED; the kernel32 import
// LowActorUpdate78b450: GUESS(low) STANDIN
// a_seconds, a_value, a_flag, a_value2, a_batchSize, a_event: GUESS(low)
// gStartTicks, gBudgetTicks, gTicksPerSecond, gProcessed, gNextIndex, gBatchSize, gActiveCount, gDoneEvent, gValue3245510, gValue3245514, gFlag3245518, gFlag3245519: GUESS(low); the uses of the globals outside this function were not checked
#pragma once

#include <cstdint>

#include "../../bscore/Unlockce43d0.h"

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

extern std::int64_t  gStartTicks;
extern std::int64_t  gBudgetTicks;
extern float         gTicksPerSecond;
extern std::uint32_t gProcessed;
extern std::uint32_t gNextIndex;
extern std::uint32_t gBatchSize;
extern long          gActiveCount;
extern void*         gDoneEvent;
extern float         gValue3245510;
extern float         gValue3245514;
extern bool          gFlag3245518;
extern bool          gFlag3245519;

// A stand-in for the value the function returns; only its destructor is declared.
struct LowActorUpdate78b450
{
    ~LowActorUpdate78b450();
};

LowActorUpdate78b450 BeginLowActorUpdate(float a_seconds, float a_value, bool a_flag, float a_value2, std::uint32_t a_batchSize);  // compared: 0x78b450
