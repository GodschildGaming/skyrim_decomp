// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x125b000.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6231d0 BGSSaveLoadManager::Function6231d0
// CI hash: 0x6231d0 ?Function6231d0@BGSSaveLoadManager@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x125b000 (unmapped/support/FreeFunction_125b000)
#include "BGSSaveLoadManager_6231d0.h"

// Saves to device 5 without output statistics and without a file name.
bool BGSSaveLoadManager::Function6231d0()
{
    return Save_Impl(5, 0, nullptr);
}
