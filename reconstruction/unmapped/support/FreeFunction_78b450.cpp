// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x78b450 BeginLowActorUpdate
// CI hash: 0x78b450 ?BeginLowActorUpdate@@YA?AULowActorUpdate78b450@@MM_NMI@Z
// Adapted bodies: none
#include "FreeFunction_78b450.h"

#include <intrin.h>

// Stores the start time, the time budget and the settings of one update, adds one to gActiveCount, clears gProcessed and
// gFlag3245519, sets gNextIndex back to zero when it is at or past a_batchSize, and signals gDoneEvent.
LowActorUpdate78b450 BeginLowActorUpdate(float a_seconds, float a_value, bool a_flag, float a_value2, std::uint32_t a_batchSize)
{
    gStartTicks = Unlockce43d0::Functionce43d0();
    gBudgetTicks = static_cast<std::int64_t>(gTicksPerSecond * a_seconds);
    // adds one to the count as one step
    _InterlockedIncrement(&gActiveCount);
    gProcessed = 0;
    gNextIndex = gNextIndex >= a_batchSize ? 0 : gNextIndex;
    gBatchSize = a_batchSize;
    gValue3245510 = a_value;
    gValue3245514 = a_value2;
    gFlag3245518 = a_flag;
    gFlag3245519 = false;
    SetEvent(gDoneEvent);
    return LowActorUpdate78b450();
}
