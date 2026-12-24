// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing. The cell layout comes from the merged TESObjectCELL2c9880.h.
// SPDX-License-Identifier: CC0-1.0
// 0x2c9860 TESObjectCELL_2c9860::ResetQueuedDistantRefCount
// CI hash: 0x2c9860 ?ResetQueuedDistantRefCount@TESObjectCELL_2c9860@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp).
#include "TESObjectCELL_2c9860.h"

// Sets the count of queued distant references to zero, if the cell has loaded data.
void TESObjectCELL_2c9860::ResetQueuedDistantRefCount()
{
    if (runtimeData) {
        runtimeData->queuedRefCount = 0;
    }
}
