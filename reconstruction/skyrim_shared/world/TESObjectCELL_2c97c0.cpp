// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing. The cell layout comes from the merged TESObjectCELL_2c9620.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c97c0 TESObjectCELL_2c97c0::ResetCriticalQueuedRefCount
// CI hash: 0x2c97c0 ?ResetCriticalQueuedRefCount@TESObjectCELL_2c97c0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp).
#include "TESObjectCELL_2c97c0.h"

// Sets the count of critical queued references to zero, if the cell has loaded data.
void TESObjectCELL_2c97c0::ResetCriticalQueuedRefCount()
{
    if (loadedCellData) {
        loadedCellData->criticalQueuedRefCount = 0;
    }
}
