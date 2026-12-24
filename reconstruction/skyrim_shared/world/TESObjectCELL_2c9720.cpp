// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing. The cell layout comes from the merged TESObjectCELL_2c9620.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c9720 TESObjectCELL_2c9720::ResetQueuedRefCount
// CI hash: 0x2c9720 ?ResetQueuedRefCount@TESObjectCELL_2c9720@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp).
#include "TESObjectCELL_2c9720.h"

// Sets the count of queued references to zero, if the cell has loaded data.
void TESObjectCELL_2c9720::ResetQueuedRefCount()
{
    if (loadedCellData) {
        loadedCellData->queuedRefCount = 0;
    }
}
