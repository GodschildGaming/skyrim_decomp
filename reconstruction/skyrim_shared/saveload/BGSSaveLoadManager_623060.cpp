// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x125b000.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x623060 BGSSaveLoadManager::Function623060
// CI hash: 0x623060 ?Function623060@BGSSaveLoadManager@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x125b000 (unmapped/support/FreeFunction_125b000)
#include "BGSSaveLoadManager_623060.h"

// Saves to device 4 without output statistics and without a file name.
bool BGSSaveLoadManager::Function623060()
{
    return Save_Impl(4, 0, nullptr);
}
